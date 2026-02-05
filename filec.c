#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("file.txt","w");
    if(fp==NULL){
        printf("File is not created");
    }
    else{
        printf("File is created");
    }
    fprintf(fp,"Hello");
    fclose(fp);
    return 0;
}