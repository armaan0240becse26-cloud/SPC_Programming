#include <stdio.h>

int main()
{ int cost,sp,x,y;
 scanf("%d\n%d\n",&cost,&sp);
 if(sp>cost){
 x=sp-cost;
 printf("Profit\n");
 printf("%d",x);}
 else if(sp<cost){
 y=cost-sp;
 printf("Loss\n");
 printf("%d",y);}
 else{
     printf("No Profit No Loss");}


    return 0;
}
