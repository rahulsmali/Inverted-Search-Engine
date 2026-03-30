#include "inverted_Search.h"
char *fname;
void create_database(Flist *f_head, Wlist *head[])
{
    //traversing through the file linked list
    while(f_head)
    {
        //read each file one after the other
        read_datafile(f_head, head, f_head->file_name);
        f_head = f_head->link;
    }
}
//function to read the content of file and create Wlist
void read_datafile(Flist *file, Wlist *head[], char *filename)
{
    FILE *fptr = fopen(filename, "r");
    if (fptr == NULL)
    {
        printf("Unable to open file %s\n", filename);
        return;
    }

    char word[WORD_SIZE];

    while (fscanf(fptr, "%s", word) != EOF)
    {
        int index = hash_function(word);

        Wlist *temp = head[index];

        // Search word in same bucket
        while (temp)
        {
            if (strcmp(temp->word, word) == 0)
            {
                update_word_count(&temp, filename);
                break;
            }
            temp = temp->link;
        }

        // If word not found → insert new node
        if (temp == NULL)
        {
            insert_at_last(&head[index], word, filename);
        }
    }

    fclose(fptr);
}

int update_word_count(Wlist **head, char *filename)
{
    Ltable *temp = (*head)->Tlink;

    while (temp)
    {
        if (strcmp(temp->file_name, filename) == 0)
        {
            temp->word_count++;
            return SUCCESS;
        }

        if (temp->table_link == NULL)
            break;

        temp = temp->table_link;
    }

    Ltable *new = malloc(sizeof(Ltable));
    if (new == NULL)
        return FAILURE;

    new->word_count = 1;
    strcpy(new->file_name, filename);
    new->table_link = NULL;

    temp->table_link = new;
    (*head)->file_count++;

    return SUCCESS;
}
