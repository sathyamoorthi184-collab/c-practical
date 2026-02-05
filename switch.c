#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    
    switch(a){
        case 100: printf("Battery Filled");break;
        case 50: printf("Half Filled");break;
        case 10: printf("Battery Low");break;
        
        default:printf("Invalid data");

    }
    return 0;
}