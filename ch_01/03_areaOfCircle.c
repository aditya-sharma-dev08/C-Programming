#include<stdio.h>
int main(){
    int a;
    printf("what is the radius of your circle?");
    scanf("%d", &a);
    printf("the area of your circle whose radius is %d is %f", a , 3.14*a*a);                
}