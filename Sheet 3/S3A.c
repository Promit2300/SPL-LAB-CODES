#include<stdio.h>
#include<math.h>
int main(){
int a,i,n;
scanf("%d",&n);
int promit[n+5];
long long sum = 0;
for(i = 0;i<n;i++){
    scanf("%d",&promit[i]);
    sum = sum + promit[i];
}

printf("%lld",llabs(sum));
}
