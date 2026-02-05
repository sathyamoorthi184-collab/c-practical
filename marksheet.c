#include<stdio.h>
struct student{
    int roll_no;
    char name[50];
    int marks[5];
    int total;
    float average;
};
int main(){
    struct student s[3];
    int i, j;
    for(i=0; i<3; i++){
        printf("Enter details for student %d\n", i+1);
        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);
        printf("Name: ");
        scanf("%s", s[i].name);
        s[i].total = 0;
        for(j=0; j<5; j++){
            printf("Marks in subject %d: ", j+1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / 5.0;
    }
    printf("\n-----------------------------BCAS MARKSHEET-------------------------------\n");
    printf("Roll No\tName\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal\tAverage");
    printf("\n--------------------------------------------------------------------------\n");
    for(i=0; i<3; i++){
        printf("%d\t%s\t", s[i].roll_no, s[i].name);
        for(j=0; j<5; j++){
            printf("%d\t", s[i].marks[j]);
        }
        printf("%d\t%.2f\n", s[i].total, s[i].average);
    }
    return 0;
}