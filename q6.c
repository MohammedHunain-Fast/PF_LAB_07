#include <stdio.h>

int main() {
    char input[30];
    int vowelcount=0,consonantcount=0;
    printf("Enter a word or sentence: ");
    while(scanf("%[^\n]",input)!=1) {
        printf("Invalid input.\n");
        printf("Enter again:");
        while(getchar()!='\n');
    }
    for(int i=0;input[i]!='\0';i++) {
        if(input[i]==65 || input[i]==69 || input[i]==73 || input[i]==79 || input[i]==85 ||
           input[i]==97 || input[i]==101 || input[i]==105 || input[i]==111 || input[i]==117) {
            vowelcount++;
            }
        else if((input[i]>=65 && input[i]<=90) || (input[i]>=97 && input[i]<=122)){
            consonantcount++;
            }
    }
    printf("\t------Answer------\t\n");
    printf("Word or sentence:%s\n",input);
    printf("No of Vowels\tNo of consonants\n");
    printf("%d\t\t%d",vowelcount,consonantcount);
    return 0;
}