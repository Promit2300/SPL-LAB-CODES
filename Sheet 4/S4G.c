#include<stdio.h>
#include<string.h>
int main()
{
    char x[1000000+1];
    scanf("%s",x);
    for(int i = 0;i<strlen(x);i++){
        if(x[i]>='a' && x[i]<='z'){
            printf("%c",x[i]-32);
        }
        else if(x[i]>='A' && x[i]<='Z'){
            printf("%c",x[i]+32);
        }
        else if(x[i]==','){
            printf(" ");
        }
    }



}
