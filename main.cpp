#include <stdio.h>

int main() {
    printf("Hello world");

    // fitur input nama
    char name[50] = "";
    printf("Enter your name: ");
    scanf("%[^\n]", name);

    return 0;
}