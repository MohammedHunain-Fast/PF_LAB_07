#include <stdio.h>

int main() {
    char input[20];
        printf("Enter something: ");
        scanf("%[^\n]",input);
        for(int i=0;i<=19 && input[i]!='\0';i++) {
            if(input[i]>=65 && input[i]<=90) {
                input[i]+=32;
            }
            else if(input[i]>=97 && input[i]<=122)  {
                input[i]-=32;

            }
        }
        printf("%s",input);
    return 0;
}