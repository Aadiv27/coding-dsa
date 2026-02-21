#include<stdio.h>
#include<conio.h>
int main(){
    int array[50];
    int num,i,j,temp;
    printf("Enter the no. of elements");
    scanf("%d",&num);
    printf("enter element to be sort");
    for (i=0;i<num;i++)
    {
        scanf("%d",&array[i]);
    }
    for (i=0;i<num-1;i++)
    {
        if ( array[j]> array [j+1])
    
    {
    temp=array [j];
    array[j]=array [j+1];
    array[j+1]=temp;
}
}
printf("\n sorted list are");
for (i=0;i<num;i++)
{
    printf("\n%d",array[i]);

}
getch();
}