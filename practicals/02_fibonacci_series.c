#include<stdio.h>
int main(){
    int i , n, first=0,second=1,next ;
    printf("how many no.s you want?");
    scanf("%d",&n);
    for ( i = 1; i <= n ; i++)
    {
        printf("%d",first);
        next=first+second;
        first=second;
        second=next;
    }
    return 0;
}