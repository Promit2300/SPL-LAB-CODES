 #include<stdio.h>
 void promit(int i,int n){
    if(i<=n){
        printf("%d\n",i);
        promit(i+1,n);
    }


 }
 int main(){
 int n;
 scanf("%d",&n);

 promit(1,n);
 }
