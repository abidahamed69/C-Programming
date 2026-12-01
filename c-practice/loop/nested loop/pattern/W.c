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
            if(j==1 || j==n || (i==j && j>=n/2+1) || (i+j==n+1 && j<n/2+1) )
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