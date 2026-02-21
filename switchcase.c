#include<stdio.h>
int main(){
int rating;
printf("enter your rating(1-3)\n");
scanf("%d",&rating);
switch (rating){
    case 1:
    printf("your rating is 1\n");
    break;

   case 2:
   printf("your rating is 2\n");    
   break;
   
case 3:
printf("your rating is 3\n");
break;
}
 return 0;
}

