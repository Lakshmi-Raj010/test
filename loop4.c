//Write a program to input two integer numbers and display the sum of even 
//numbers between these two input numbers. 
#include <stdio.h>
int main (){
    int a;
    printf("enter the value of a");
    scanf("%d",&a);
    int b;
    printf("enter the value of b");
    scanf("%d",&b);
    int sum = 0;
    for (int i = a;i<=b; i++){
        if (i % 2 ==0){
            sum = sum + i;
        }
    }
     printf("the total sum of even numbers is %d\n",sum);
}