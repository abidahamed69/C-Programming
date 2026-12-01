#include<stdio.h>
int main()
{
    int n;

    printf("Enter an integer value to draw a Frame:");
    scanf("%d", &n);

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            if(i==n/2+1 || j==1 || j==n || i==1 || i==n)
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