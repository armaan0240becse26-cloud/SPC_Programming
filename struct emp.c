#include <stdio.h>
struct data{
    int id,ms;
    char name[20];
};

int main()
{
   struct data s[2];
   int i;
   for(i=0; i<2; i++)
   {
       scanf("%d",&s[i].id);
       scanf("%s",&s[i].name);
       scanf("%d",&s[i].ms);
   }
   printf("id\tname\tmonthlysalary\tannualsalary\t\n");
   for(i=0; i<2; i++)
   {
       printf("%d\t",s[i].id);
       printf("%s\t",s[i].name);
       printf("%d\t",s[i].ms);
       printf("%d\t",s[i].ms*12);
       printf("\n");
   }


    return 0;
}
