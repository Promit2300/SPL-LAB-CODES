#include<stdio.h>
int main(){
    int a,i;
    scanf("%d",&a);
    int promit[a];
    for(i = 0; i<a;i++){
        scanf("%d",&promit[i]);
    }
    int x;
    scanf("%d",&x);
    for(i =0; i<a;i++){
        if(x==promit[i]){
            printf("%d",i);
            return 0;
        }
    }
    printf("-1");
}
