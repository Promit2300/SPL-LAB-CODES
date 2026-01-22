#include<stdio.h>
int main()
{
   long long int a,b,c,d,mulsum;
   scanf("%lld %lld %lld %lld",&a,&b,&c,&d);
   mulsum = (a%100*b%100*c%100*d%100);
   printf("%02lld\n",mulsum);


}
