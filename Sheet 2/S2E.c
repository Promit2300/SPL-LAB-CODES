#include<stdio.h>
int main(){

int x,i,y,mx=-9999;
scanf("%d",&x);
for(i = 1;i<=x;i++){
    scanf("%d",&y);
    if(mx<y){
        mx = y;
    }
}
printf("%d\n",mx);



}

