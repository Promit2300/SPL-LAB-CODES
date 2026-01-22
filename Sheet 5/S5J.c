#include<stdio.h>
double check(double arr[],int n){
    double sum =0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
    }
    return sum/n;
}

int main(){
    int n;
    scanf("%d",&n);
    double arr[n];
    for(int i = 0;i<n;i++){
        scanf("%lf",&arr[i]);
    }
    double x=check(arr,n);
    printf("%.6lf",x);


}
