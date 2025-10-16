#include <stdio.h>
int main() {
    int input[10],count[]={0},num=0,boolean=0;
    for(int i=0;i<=9;i++) {
    printf("Enter a integer: ");
    scanf("%d",&input[i]);
        count[input[i]]++;
    }
    printf("Search for any number: ");
    scanf("%d",&num);
    for(int i=0;i<=9;i++) {
    if(num==input[i]) {
        printf("number of times occured:%d",count[num]-1);
        boolean=1;
        break;
    }   
    }
    if(boolean==0) {
        printf("Number not found.\n");
    }
    return 0;
}