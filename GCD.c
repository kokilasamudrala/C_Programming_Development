#include <stdio.h>
int gcd(int a,int b);
int gcd(int a,int b)
{
    while(b!=0)
    {
        int temp=b;
        b=a%b;
        a=temp;
    }
    return(a);
    
}
 int main()
 {
     int a,b;
     int res;
     printf("Enter a,b values:\n");
     scanf("%d%d",&a,&b);
     res=gcd(a,b);
     printf("GCD=%d",res);
     return 0;
 }


/*
Output:
Enter a,b values:
10 12
GCD=2
*/
