#include <stdio.h>

int main() {
    char input[30];

    printf("Input: ");
    scanf("%[^A-Za-z]",input);
    printf("%s",input);

    return 0;
}