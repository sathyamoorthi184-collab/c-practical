#include<stdio.h>
int main(){
    FILE *fp;
    fp=fopen("file.txt","r");
    char line[1000];
    while(fgets(line,sizeof(line),fp)!=NULL){
    printf("%s",line);
}
    fclose(fp);
    return 0;
}
