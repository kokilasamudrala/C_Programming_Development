#include <stdio.h>
int main()
{
    int a[5];
    int *p;
    p=a;
    printf("Enter array values:\n");

   for(int i=0;i<5;i++)
   {
       scanf("%d",&p[i]);
   }
    printf("Array elements are:\n");
   
   for(int i=0;i<5;i++)
   {
       printf("%d ",*p);
       p++;
       
   }
   return 0;
}


/*
Output:
Enter array values:
1
2
3
4
5

Array elements are:
1 2 3 4 5
*/
