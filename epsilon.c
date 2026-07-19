/*to get the epsilon clousure of the following states of the transition :
a 0 a
a e b
b e c
b 1 b*/

struct states{
    char intial;
    char input;
    char final;
}a;
a[10];
#include<stdio.h>
#include<string.h>

void main()
{
    FILE *fd = fopen("data.txt","r");
    int n;
    char state[10];
    printf("enter the number of states:");
    scanf("%d",&n);
    
}