
 #include<stdio.h>
 void promit(int i,int n){
    if(i<=n){
        printf("I love Recursion\n");
        promit(i+1,n);
    }


 }
 int main(){
 int n;
 scanf("%d",&n);
 int x =1;
 promit(x,n);
 }
