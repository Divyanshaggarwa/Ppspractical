#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    printf("Enter the String: ");
    scanf("%s", &str);
    printf("The lenght of the String is %d", strlen(str));
    return 0;
}