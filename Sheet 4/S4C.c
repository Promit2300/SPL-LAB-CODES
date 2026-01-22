#include<stdio.h>
#include<string.h>
int main(){
    char x[9999],y[9000];
    scanf("%s %s",x,y);


    //int n = strlen(x);

    //printf("%c %c",x[0],x[n-1]);
    if(strcmp(x,y) == -1){
        printf("%s",x);
    }
    else if(strcmp(x,y) == 1){
        printf("%s",y);
    }
     else if(strcmp(x,y) == 0){
        printf("%s",y);
    }

}
