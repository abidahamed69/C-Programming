#include<stdio.h>
int main()
{
    int n;

    printf("Enter value: ");
    scanf("%d", &n);


    for(int i=1; i<=n; i++)
    {
        ///To draw N
        for(int j=1; j<=n; j++)
        {
            if(j==1 || j==n || i==j)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("  ");

        /// To draw A
        for(int j=1; j<=n; j++)
        {
            if(j==1 || j==n || i==1 || i==n/2+1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf(" ");

        /// To draw F
        for(int j=1; j<=n; j++)
        {
            if(i==1 || i==n/2+1 || j==1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf(" ");

        /// To draw I
        for(int j=1; j<=n; j++)
        {
            if(i==1 || i==n || j==n/2+1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf(" ");

        /// To draw Z
        for(int j=1; j<=n; j++)
        {
            if(i==1 || i+j==n+1 || i==n)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");

    }

    return 0;


}
