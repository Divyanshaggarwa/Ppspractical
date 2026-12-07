#include <stdio.h>

int main() {
    int n;
    long long fact = 1;
    printf("Enter the Number: ");
    scanf("%d", &n);
    for(int i=1; i<=n; i++){
        fact = fact * i; 
    }
    printf("Factorial of the Number is %lld", fact);
    return 0;
}