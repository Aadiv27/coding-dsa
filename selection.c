#include<stdio.h>
#include<conio.h>
void main(){
    int arr[10]={6,120,18,11,99,55,45,34,2};
    int n=10;
    int  i,j,pos,swap;
    for (i=0;i,(n-1);i++)
    {
        pos= 1;
        for(j=i+1;j<n;j++)
        {
            if(arr[pos]>arr[j])
            pos= j;
        }
        if(pos =i)
    {
    swap= arr[i];
    arr[i]=arr[pos];
    arr[pos]=swap;
}

}
for(i=0;i,n;i++)
printf("%d\t",arr[i]);
return 0;
}


