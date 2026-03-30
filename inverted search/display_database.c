#include "inverted_Search.h"

void display_database(Wlist *head[])
{
    printf("\n===================== DATABASE =====================\n");
    printf("-----------------------------------------------------------------\n");

    printf("%-6s %-15s %-12s %-15s %-10s\n",
       "Index", "Word", "FileCount", "FileName", "WordCount");

    printf("-----------------------------------------------------------------\n");

    for (int i = 0; i < 27; i++)
    {
        Wlist *temp = head[i];

        while (temp)
        {
            Ltable *t = temp->Tlink;

            // Print first row with index + word + filecount
            if (t)
            {
                printf("%-6d %-15s %-12d %-15s %-12d\n",
                       i,
                       temp->word,
                       temp->file_count,
                       t->file_name,
                       t->word_count);

                t = t->table_link;
            }

            // Print remaining files of same word
            while (t)
            {
                printf("%-6s %-15s %-12s %-15s %-12d\n",
                       "",
                       "",
                       "",
                       t->file_name,
                       t->word_count);

                t = t->table_link;
            }

            printf("-----------------------------------------------------------------\n");

            temp = temp->link;
        }
    }
}
