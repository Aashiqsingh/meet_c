#include<stdio.h>
void main()
{
    int i;

    // for(i=1;i<=5;i++)
    // {
    //     printf("*\n");
    // }

    // for(int i=1;i<=4;i++) // row
    // {
    //     for(int j=1;j<=5;j++) // column
    //     {
    //         printf("*");
    //     }
    //     printf("\n");
    // }


    // for(int i=1;i<=5;i++)
    // {
    //     for(int j=1;j<=5;j++)
    //     {
    //         printf("%d",j);
    //     }
    //     printf("\n");
    // }

    //  for(int i=1;i<=5;i++)
    // {
    //     for(int j=1;j<=5;j++)
    //     {
    //         printf("%c",j+64);
    //     }
    //     printf("\n");
    // }

    // for(int i=1;i<=5;i++)
    // {
    //     for(int j='A';j<='E';j++)
    //     {
    //         printf("%c",j);
    //     }
    //     printf("\n");
    // }

    // int a=65;
    // for(int i=1;i<=5;i++)
    // {
    //     for(int j=1;j<=5;j++)
    //     {
    //         printf("%c",a++);
    //     }
    //     printf("\n");
    // }



    // for(int i=1;i<=5;i++)
    // {
    //     for(int j=5;j>=1;j--)
    //     {
    //         printf("%d",j);
    //     }
    //     printf("\n");
    // }


    // for(int i=5;i>=1;i--)
    // {
    //     for(int j=5;j>=1;j--)
    //     {
    //         printf("%d",i);
    //     }
    //     printf("\n");
    // }


    // for(int i=5;i>=1;i--)
    // {
    //     for(int j=5;j>=1;j--)
    //     {
    //         printf("%c",j+64);
    //     }
    //     printf("\n");
    // }


    // for(int i=1;i<=5;i++)
    // {
    //     for(int j=1;j<=5;j++)
    //     {
    //         if(i%2==0)
    //         {
    //             printf("%d ",j);
    //         }
    //         else{
    //             printf("%c ",j+64);
    //         }
    //     }
    //     printf("\n");
    // }


    // for(int i=1;i<=5;i++)
    // {
    //     for(int j=1;j<=5;j++)
    //     {
    //         if(j%2==0)
    //         {
    //             printf("%d ",j);
    //         }
    //         else{
    //             printf("%c ",j+64);
    //         }
    //     }
    //     printf("\n");
    // }


    // for(int i=1;i<=5;i++)
    // {
    //     int a=69;

    //     for(int j=1;j<=5;j++)
    //     {
    //        if(i%2==0)
    //        {
    //         printf("%c ",a--);
    //        }
    //        else{
    //         printf("%d ",j);
    //        }
    //     }
    //     printf("\n");
    // }


    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=5;j++)
        {
            if(i%2==0)
            {
                printf("%d ",j);
            }
            else if(i==3)
            {
                printf("%c ",j+96);
            }
            else{
                printf("%c ",j+64);
            }
        }
        printf("\n");
    }

}