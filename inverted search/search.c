#include "inverted_Search.h"
int search(Wlist *head, char *word)
{
    //check whether the list empty
    if(head == NULL)
    {
        printf("List is empty\n");
        return 0;
    }
    //non empty
    while(head)
    {
        if(!(strcmp(head->word, word)))
        {
            printf("Word %s is present in %d files\n", word, head->file_count);
            Ltable *Thead = head->Tlink;
            while(Thead)
            {
                printf("In file: %s %d\n", Thead->file_name, Thead->word_count);
                Thead = Thead->table_link;
            }
            printf("\n");
            return SUCCESS;
        }
        
        head = head->link;
    }
    printf("Search word not found\n");
    return FAILURE;
}