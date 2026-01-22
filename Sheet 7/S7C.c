
#include<stdio.h>

int promit(int n){
    if(n>=1){
        printf("%d",n);
        if(n>1){
            printf(" ");
        }

        promit(n-1);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    promit(n);
}
