#include<stdio.h>
#include<string.h>
int main()
{
    char x[9999999];
    int i;
    long long sum = 0;
    scanf("%s",x);
    int n= strlen(x);

    for(i = 0;i<n;i++){
            sum = sum +(x[i]-'0');
    }
    printf("%lld",sum);


    //int n = strlen(x);


}
