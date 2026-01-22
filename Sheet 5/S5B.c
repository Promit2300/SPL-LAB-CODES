#include<stdio.h>
int con(int a){

   for(int i=1;i<=a;i++){
        printf("%d",i);
        if(i<a){
            printf(" ");
        }

   }
   return 0;

}

int main(){
   int a;
   scanf("%d",&a);
   con(a);


}
