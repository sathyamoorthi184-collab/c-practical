#include<stdio.h>

void addmatrix(int*a,int*b,int*res,int n){
    for(int i=0;i<n*n;i++){
        *(res+i)=*(a+i)+*(b+i);
    }
}
int main(){
    int i,j,n;
    printf("Enter the size of the matrix(NxN):");
    scanf("%d",&n);
    int a[n][n],b[n][n],res[n][n];
    printf("Enter the first matrix (%dx%d):\n",n,n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the second matrix (%dx%d):\n",n,n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    addmatrix((int*)a,(int*)b,(int*)res,n);
    printf("\nResultant matrix\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}