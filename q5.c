// Task#05
#include <stdio.h>
int main() {
    int arr[10],max=0,min=0;
    for(int i=0;i<=9;i++) {
    printf("%d.Enter an integer: ",i+1);
    while(scanf("%d",&arr[i])!=1) {
        printf("Invalid Input.\n");
        printf("%d.Enter an integer: ",i+1);
        while(getchar()!='\n');
    }
    }
    max=arr[0];
    min=arr[0];
    for(int i=0;i<=9;i++) {
        if(max<arr[i]) {
            max=arr[i];
        }
        else if(min>arr[i]) {
            min=arr[i];
        }
    }
    printf("Difference of maximum and minimum number\nin an array is %d",max-min);
    return 0;
}