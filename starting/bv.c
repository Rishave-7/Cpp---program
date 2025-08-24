#include <stdio.h>

int main(){
    int n;
    printf("Enter number ");
    scanf("%d",&n);
    int digit,sum=0;
    while(n!=0){
        digit=n%10;
        sum=sum+digit;
        n=n/10;
    }
    printf("%d",sum);
    return 0;
}