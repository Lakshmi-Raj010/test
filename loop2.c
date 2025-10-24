//Write a program by using loops: in which they take user input of number for table, 
//and other input for their range.
#include <stdio.h> 
int main (){
    int n ;
    printf("enter n:");
    scanf("%d", &n);
    int range;
    printf("enter range:");
    scanf("%d", &range);
    for (int i =1; i<=range; i++){
        printf("%d x%d = %d\n",n,i,n*i);
    }
}