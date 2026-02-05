#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>

int main(int argc,char*argv[]){
    FILE *f1,*f2;
    char ch1,ch2;
    f1=fopen(argv[1],"r");
    f2=fopen(argv[2],"w");
    
    while((ch1=fgetc(f1))==(ch2=fgetc(f2)&&ch1!=EOF));
        if(ch1==ch2){
            printf("files are identical");
            fclose(f1);
            fclose(f2);
            remove(argv[2]);
        }
        else{
            printf("files are different");
            fclose(f1);
            fclose(f2);

        }
    
    return 0;
}