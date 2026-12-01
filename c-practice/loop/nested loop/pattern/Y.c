#include<stdio.h>
int main()
{
    int n; 

    printf("Enter value: ");
    scanf("%d", &n);

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            if((i==j && j<=n/2+1) || (i+j==n+1 && j>n/2+1) || i==n || (j==n/2+1 && i>n/2+1))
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
}