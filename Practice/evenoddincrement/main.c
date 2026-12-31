#include<stdio.h>

int main(){
    int a[7]={1,2,3,4,5,6};
    for(int i=0;i<=6;i++){
    if(i%2!=0) a[i]*=2;
    else       a[i]+=10;
    }
     printf("Changed array :");
    for(int i=0;i<=6;i++){
        printf("%d ",a[i]);
    }
    return 0;
}