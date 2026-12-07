#include <stdio.h>

struct student{
    char name[30];
    int roll;
    int id;
    float marks;

};
int main() {
    struct student s[5];
    for(int i=1; i<=5; i++){
        printf("Enter the details of %d Student\n", i);
        printf("Enter Your Name: ");
        scanf("%s", &s[i].name);
        printf("Enter Your Roll No.: ");
        scanf("%d", &s[i].roll);
        printf("Enter Your Erp ID: ");
        scanf("%d", &s[i].id);
        printf("Enter Your Marks: ");
        scanf("%f", &s[i].marks);
    }
    
    printf("Details of 5 Student\n");
    for(int i=1; i<=5; i++){
        printf("Name: %s", s[i].name);
        printf("Roll No.: %d", s[i].roll);
        printf("ERP ID: %d", s[i].id);
        printf("Marks: %.2f", s[i].marks);
    }
    return 0;
}