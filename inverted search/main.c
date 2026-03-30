#include "inverted_Search.h"

int main(int argc, char *argv[])
{
    system("clear");

    printf("=============================================\n");
    printf("        INVERTED SEARCH ENGINE PROJECT       \n");
    printf("=============================================\n");

    // Validate CLA
    if (argc <= 1)
    {
        printf("\nUsage:\n");
        printf("./Slist.exe file1.txt file2.txt ...\n\n");
        return 0;
    }

    Flist *f_head = NULL;
    Wlist *head[27] = {NULL};

    printf("\nValidating Files...\n");
    printf("---------------------------------------------\n");

    file_validation_n_file_list(&f_head, argv);

    if (f_head == NULL)
    {
        printf("\nNo valid files added.\n");
        printf("Process Terminated.\n");
        return 1;
    }

    printf("\nFiles added successfully.\n");

    int choice;
    char word[WORD_SIZE];

    while (1)
    {
        printf("\n=============================================\n");
        printf("                MAIN MENU                    \n");
        printf("=============================================\n");
        printf("1. Create Database\n");
        printf("2. Display Database\n");
        printf("3. Search Word\n");
        printf("4. Save Database\n");
        printf("5. Exit\n");
        printf("---------------------------------------------\n");
        printf("Enter your choice: ");

        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("\nCreating Database...\n");
            create_database(f_head, head);
            printf("Database Created Successfully.\n");
            break;

        case 2:
            printf("\nDisplaying Database...\n");
            display_database(head);
            break;

        case 3:
            printf("\nEnter word to search: ");
            scanf("%s", word);

            search(
                head[isalpha(word[0]) ? tolower(word[0]) - 'a' : 26],
                word
            );
            break;

        case 4:
            printf("\nSaving Database to file...\n");
            save_database(head);
            break;

        case 5:
            printf("\nExiting Program...\n");
            printf("Thank You.\n");
            exit(0);

        default:
            printf("\nInvalid choice. Please try again.\n");
        }
    }
}
