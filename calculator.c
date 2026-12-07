#include <stdio.h>

int main() {
    int a, b;
    int choice;
    printf("CALCULATOR\n");
    printf("1. Addition\n");
    printf("2. Subtration\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    printf("Enter Two Numbers: ");
    scanf("%d %d", &a, &b);
    float result;
    if(choice == 1){
        result = a+b;
        printf("The Addition is %.2f", result);
    }
    else if(choice == 2){
        result = a-b;
        printf("The subtraction is %.2f", result);
    }
    else if(choice == 3){
        result = a*b;
        printf("The Multiplication is %.2f", result);
    }
    else if(choice == 4){
        result = a/b;
        printf("The division is %.2f", result);
    }
    else{
        printf("Invalid  choice");
    }

    return 0;
}