#include <iostream>
using namespace std;
int main(){
     //initialise entire array with the element 0
     int arr[100]={0};
     for (int i=0 ; i<100;i++){
        printf("%d  ",arr[i]);
     }
     //initialise entre array with any element 
     printf("\n\n");
     int a[50];
     for (int i=0 ; i<50;i++){
        a[i]=5;
     }
        for (int i=0 ; i<50;i++){
        printf("%d  ",a[i]);
     
     }
}