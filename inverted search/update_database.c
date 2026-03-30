#include "inverted_Search.h"

int update_database(Wlist *head[], Flist **f_head)
{
    // prompt user
    char file_name[FNAME_SIZE];
    printf("Enter the filename: ");
    scanf("%s", file_name);

    // validation of file -- add that file to file linked list
    // copy paste the previous validation with the modification
    while (*f_head)
    {
        if (!(strcmp((*f_head)->file_name, file_name)))
        {
            create_database(*f_head, head);
        }
        *f_head = (*f_head)->link;
    }
}