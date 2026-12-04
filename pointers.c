#include<stdio.h>
int main(){
    int x=3;
    int y=6;
    int *a=&x;
    int *b=&y;
    y=+1;
    printf("%d",*b);
return 0;
}
