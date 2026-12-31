#include<stdio.h>
  int main(){
  int n;
     printf("Enter the num:");
     scanf("%d",&n);
          int arr[n];
             for(int i=0; i<=n-1;i++){
              printf("%d index:",i);
              scanf("%d",&arr[i]);
}
printf("Array:");
for(int i=0; i<=n-1;i++){
printf("%d ",arr[i]);
}
int product=1;
for(int i=0; i<=n-1;i++){
    product=product*arr[i];
}
printf("\nproduct is %d",product);
    return 0;
}