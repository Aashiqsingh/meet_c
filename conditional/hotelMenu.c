#include<stdio.h>
void main()
{
    int choice,gujarati,dabeli,amount,plate;
    printf("Welcome to Hotel\n");
    printf("1 - Gujarati food\n");
    printf("2 - North Indian food\n");
    printf("3 - South Indian food\n");
    printf("4 - punjabi food\n");
    printf("5 - Chienese");
    printf("Enter your choice : ");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
            printf("You have selected Gujarati food\n");
            printf("1 - Dabeli\n");
            printf("2 - Pani Puri\n");
            printf("3 - Khaman\n");
            printf("4 - Locha\n");
            printf("Enter your choice :");
            scanf("%d",&gujarati);

            switch(gujarati)
            {
                case 1: 
                    printf("You have selected Dabeli\n");
                    printf("1 - oil dabeli\n");
                    printf("2 - chana dabeli\n");
                    printf("3 - paneer dabeli\n");
                    printf("Enter your choice :");
                    scanf("%d",&dabeli);

                    switch(dabeli)
                    {
                        case 1:
                            printf("You have selected oil dabeli\n");
                            printf("Enter no. of plate :");
                            scanf("%d",&plate);
                            amount = plate * 20;
                            printf("Total amount is %d\n",amount);
                            break;

                        case 2:
                            printf("You have selected chana dabeli\n");
                            printf("Enter no. of plate :");
                            scanf("%d",&plate);
                            amount = plate * 25;
                            printf("Total amount is %d\n",amount);
                            break;

                        case 3:
                            printf("You have selected paneer dabeli\n");
                            printf("Enter no. of plate :");
                            scanf("%d",&plate);
                            amount = plate * 30;
                            printf("Total amount is %d\n",amount);
                            break;
                    }
                // dabeli ending
                    break;

                case 2:
                    printf("You have selected pani puri\n");
                    
                
            }
    }
}