#include "inverted_Search.h"

int save_database(Wlist *head[])
{
    FILE *fptr = fopen("database.txt", "w");
    if (fptr == NULL)
    {
        perror("fopen");
        return FAILURE;
    }

    for (int i = 0; i < 27; i++)
    {
        if (head[i] != NULL)
        {
            fprintf(fptr, "#%d\n", i);
            write_databasefile(head[i], fptr);
        }
    }

    fclose(fptr);
    printf("Database saved successfully\n");
    return SUCCESS;
}


void write_databasefile(Wlist *head, FILE *databasefile)
{
    while (head)
    {
        fprintf(databasefile, "%s %d",
                head->word,
                head->file_count);

        Ltable *temp = head->Tlink;

        while (temp)
        {
            fprintf(databasefile, " %s %d",
                    temp->file_name,
                    temp->word_count);

            temp = temp->table_link;
        }

        fprintf(databasefile, "\n");
        head = head->link;
    }
}
