#include<stdio.h>
int main(){
    char a;
    int x, y;
    printf("\n----------CALCULATOR-----------\n");
    printf("Choose an operator (+, -, *, /) \n" );
    scanf("%c", &a);
    printf("Enter both numbers \n");
    scanf("%d %d", &x, &y);
    switch (a)
    {
    case '+':
        printf("The sum of both no is %d \n", x+y);
        break;
    case '-':
        printf("The difference of both no is %d \n", x-y);
        break;
    case '*':
        printf("The product of both no is %d \n", x*y);
        break;    
    case '/':
    if (y!=0)
    {
        printf("The division of both no is %d \n", x/y);
    }
    else {printf("ERROR!!! You can't divide a no. from zero");}
        break;    
    default:
        break;
    }
}