// Write a program for finding the factorial of a number. Number is user dependent. 
#include <stdio.h>
int main (){
    int n;
    printf("enter n");
    scanf("%d",&n);
    int fact = 1;
    for(int i =1; i<=n; i++ ){
        fact = fact*i;
    }
    printf("final factorial is %d",fact);
}