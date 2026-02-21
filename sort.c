#include<stdio.h>
#include<conio.h>
void main()
{
    
    int arr[50];
    int num, i,j,temp;
    printf("enter the no");
    scanf("%d",&num);
    printf("enter the elements to be sort");
    for (i=0;i<num;i++)
    {
        scanf("%d",&arr[i]);
    }
        for (i=0;i<num-1;i++)
        {
    
        for (j=0;j<num-1;j++)
        {
            if (arr[j]>arr [j+1])
        {
        temp = arr[j];
        arr[j]= arr[j+1];
        arr[j+1]=temp;
}
}
}
printf("\n sorted list are");
for (i=0;i<num;i++)
{
    printf("\n%d",arr[i]);

}
getch();

}