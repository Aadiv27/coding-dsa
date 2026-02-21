#include<stdio.h>
int main(){
    int num;
    int sum;
    printf("enter the positive integer");
    scanf("%d",&num);
    while ("num>0"){
        sum+=num%10;
        num/=10;
    }
    printf("the sum of the digits is:%d\n",sum);
    return 0;
}