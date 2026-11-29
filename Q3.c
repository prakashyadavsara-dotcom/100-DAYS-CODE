// Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.//
#include<stdio.h>

int main(void)
{
    int a,p,l,b;
    printf("Enter the length and breadth=");
    scanf("%d %d",&l,&b);
    printf("The area of a rectangle= %d\n",l*b);
    printf("The perimeter of rectangle= %d",2*(l+b));
    return 0;
}

/*
Input 1:
5 10
Output 1:
The area of a rectangle= 50
The perimeter of rectangle= 30
Input 2:
7 3
Output 2:
The area of a rectangle= 21
The perimeter of rectangle= 20
*/
