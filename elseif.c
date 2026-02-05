#include<stdio.h>
int main(){
    int age;
    scanf("%d",&age);
    if(age<=10)
        printf("Baby");
    else if(age<=18)
        printf("Child");
    else if(age<=35)
        printf("Youth");
    else
        printf("Matured citizen");
    
    return 0;
}