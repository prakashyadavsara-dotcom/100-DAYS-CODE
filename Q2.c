// Q2 Write a program to input two number and display their sum,
//difference, product, and quotient
#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    printf("Sum=%d\n",a+b);
    printf("Difference=%d\n",a-b);
    printf("Product=%d\n",a*b);
    if(b !=0){
        printf("Quotient=%d",a/b);
    }
    else{
        printf("divison of a and b is not possible");
    }
    return 0;

}