#include<stdio.h>
int main(){
    int n;
    printf("Enter the arry num:");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<=n-1;i++){
printf("\nindex %d:",i);
scanf("%d",&a[i]);
    }
printf("arry=");
int sum=0;
for(int i=0;i<=n-1;i++){
    printf("%d ",a[i]);
    sum=sum+a[i];
}
printf("\n%d",sum);

    return 0;
}