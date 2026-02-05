#include<stdio.h>
void addmatrix(int*a,int*b,int*res,int n){
    for(int i=0;i<n*n;i++){
        *(res+i)=*(a+i)+*(b+i);
    }
}
int main(){
    int n,i,j;
    printf("Enter the size of matrix(NxN):");
    scanf("%d",&n);
    int a[n][n],b[n][n],res[n][n];
    printf("Enter elements of first %dx%d matrix:\n",n,n);
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            scanf("%d",&a[i][j]);
    printf("Enter elements of second %dx%d matrix:\n",n,n);
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            scanf("%d",&b[i][j]);
    addmatrix((int*)a,(int*)b,(int*)res,n);
    printf("Resultant matrix after addition:\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}