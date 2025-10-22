#include <stdio.h>

int main() {
    unsigned int id[10],catch[10];

    for(int i=0;i<=9;i++) {
    printf("%d.Enter ID: ",i+1);
    while(scanf("%d",&id[i])!=1 || id[i]<=0) {
        printf("Invalid input.\n");
        printf("%d.Enter ID: ",i+1);
        while(getchar()!='\n');
    }
    }
    for(int i=0;i<=9;i++) {
        catch[i]=id[i];
    }
    for(int i=0;i<=9;i++) {
        if(catch[0]==id[i] && i!=0) {
          id[i]=-1;
        }
         if(catch[1]==id[i] && i!=1) {
          id[i]=-1;
        }
         if(catch[2]==id[i] && i!=2) {
          id[i]=-1;
        }
         if(catch[3]==id[i] && i!=3) {
          id[i]=-1;
        }
         if(catch[4]==id[i] && i!=4) {
          id[i]=-1;
        }
         if(catch[5]==id[i] && i!=5) {
          id[i]=-1;
        }
         if(catch[6]==id[i] && i!=6) {
          id[i]=-1;
        }
         if(catch[7]==id[i] && i!=7) {
          id[i]=-1;
        }
         if(catch[8]==id[i] && i!=8) {
          id[i]=-1;
        }
         if(catch[9]==id[i] && i!=9) {
          id[i]=-1;
        }


    }
    for(int i=0;i<=9;i++) {
    printf("%d\t",id[i]);
    }
    return 0;
}