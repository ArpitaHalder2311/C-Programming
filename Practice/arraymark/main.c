#include<stdio.h>

int main(){
    int a[5],i;
    for(int i=0;i<=4;i++){
    printf("\nEnter the element number  of index %d:",i);
    scanf("%d",&a[i]);
    }
    for(int i=0;i<=4;i++){
        if(a[i]<35){
      // printf("%d\n ",a[i]);
      // printf("%d\n",i);
       printf("%d index element number is %d\n",i,a[i]);
    }
}
    return 0;
}

  //100 35 48 11 84 
  //0    1  2  3  4
