// Lab Task 
// Topic:Arrays
#include <stdio.h>
int main() {
int arr[5],new[5],l=0;
for(int i=0;i<=4;i++) {
  printf("Enter a integer: ");
  scanf("%d",&arr[i]);
}
l=arr[4];
for(int i=4;i>0;i--) {
    arr[i]=arr[i-1];
} 
arr[0]=l;
for(int i=0;i<=4;i++) {
    printf("%d",arr[i]);
}
    return 0;
}
