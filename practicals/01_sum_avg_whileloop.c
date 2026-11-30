#include<stdio.h>
int main (){
    int count=1;
    float num, sum=0, avg;
    while (count<=10)
    {
        printf("enter no %d", count);
        scanf("%f",&num);
        sum = sum + num;
        count++;
    }
    avg=sum/10;
    printf("the sum of all no is %f", sum);
    printf("the avg of all no is %f", avg);
    
}