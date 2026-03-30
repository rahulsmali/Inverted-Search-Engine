#include "inverted_Search.h"
//link the fname from create database
extern char *fname;
int insert_at_last(Wlist **head, data_t *data, char *filename)
{
    Wlist *new = malloc(sizeof(Wlist));
    if (new == NULL)
        return FAILURE;

    strcpy(new->word, data);
    new->file_count = 1;
    new->link = NULL;

    // Create Ltable node
    new->Tlink = malloc(sizeof(Ltable));
    new->Tlink->word_count = 1;
    strcpy(new->Tlink->file_name, filename);
    new->Tlink->table_link = NULL;

    if (*head == NULL)
    {
        *head = new;
        return SUCCESS;
    }

    Wlist *temp = *head;
    while (temp->link)
        temp = temp->link;

    temp->link = new;

    return SUCCESS;
}

int update_link_table(Wlist *head[])
{
    //create node for L table node
    Ltable *new = malloc(sizeof(Ltable));
    if(new == NULL)
    {
        return FAILURE;
    }
    new->word_count = 1;
    strcpy(new->file_name, fname);
    new->table_link = NULL;
    //link the new L table node to the Wlist node
    (*head)->Tlink = new;
    return SUCCESS;
}