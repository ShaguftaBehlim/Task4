#include<stdio.h>
int main(){
    int n,f=1;
    printf("Enter a number to get factorial:");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++){
        f*=i;
    }
    printf("Factorial is=%d",f);
    return 0;
}