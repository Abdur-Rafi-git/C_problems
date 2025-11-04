#include<stdio.h>
int main()
{
    
    int num;
    printf("enter number to print ");
    scanf("%d",&num);
    int i;
    for( i=1; i<=num; i++)
    {
        printf("\n%d", i);
    }
    return 0;
}