#include <stdio.h>
int main()
{
    int choice,i;
    char lostItem[10][30];
    char lostPlace[10][30];
    char foundItem[10][30];
    char foundPlace[10][30];
    int lost = 0;
    int found = 0;
    while(1)
    {
        printf("\n===== LOST AND FOUND SYSTEM =====\n");
        printf("1. Report Lost Item\n");
        printf("2. Report Found Item\n");
        printf("3. View Lost Items\n");
        printf("4. View Found Items\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        if(scanf("%d", &choice)!=1)
        {
            printf("\nInvalid Input! Please enter number from 1 to 5\n");
            while(getchar()!='\n');
            continue;
        }
        if(choice == 1)
        {
            if(lost < 10)
            {
                printf("\nEnter lost item name: ");
                scanf("%s", lostItem[lost]);

                printf("Enter place where you lost it: ");
                scanf("%s", lostPlace[lost]);
                lost++;
                printf("\nLost Item Reported Successfully!\n");
            }
            else
            {
                printf("\nCannot add more lost items!\n");
            }
        }
        else if(choice == 2)
        {
            if(found < 10)
            {
                printf("\nEnter found item name: ");
                scanf("%s", foundItem[found]);

                printf("Enter place where you found it: ");
                scanf("%s", foundPlace[found]);
                found++;
                printf("\nFound Item Reported Successfully!\n");
            }
            else
            {
                printf("\nCannot add more found items!\n");
            }
        }
        else if(choice == 3)
        {
            if(lost == 0)
            {
                printf("\nNo Lost Items Reported!\n");
            }
            else
            {
                printf("\n===== LOST ITEMS =====\n");
                for(i = 0; i < lost; i++)
                {
                    printf("\nItem %d\n", i + 1);
                    printf("Item: %s\n", lostItem[i]);
                    printf("Place: %s\n", lostPlace[i]);
                }
            }
        }
        else if(choice == 4)
        {
            if(found == 0)
            {
                printf("\nNo Found Items Reported!\n");
            }
            else
            {
                printf("\n===== FOUND ITEMS =====\n");

                for(i = 0; i < found; i++)
                {
                    printf("\nItem %d\n", i + 1);
                    printf("Item: %s\n", foundItem[i]);
                    printf("Place: %s\n", foundPlace[i]);
                }
            }
        }
        else if(choice == 5)
        {
            printf("\nThank You!\n");
            break;
        }
        else
        {
            printf("\nInvalid Choice!\n");
        }
    }
    return 0;
}