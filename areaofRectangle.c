#include<stdio.h>
void areaOfRectangle(void);
void areaOfRectangle(void)
{
    int length,breadth,area;
    printf("Enter two numbers:\n");
    scanf("%d%d", &length,&breadth);
    area=length*breadth;
    printf("Area of Rectangle is %d",area);
    
    
}
int main()
{
    areaOfRectangle();
}


/*
Output: 
Enter two numbers:
10
5
Area of Rectangle is 50
*/
