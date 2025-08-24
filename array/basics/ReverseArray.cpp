#include<iostream>
#include<climits>   //for using swap function
using namespace std;
void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int reverse(int arr[],int size){
    int start=0,end=size-1;
    while(start<=end){
        swap(arr[start],arr[end]);
        start++;
        end--; 
    }    
}
int main(){
    int arr[5]={1,5,3,9,7};
    int brr[6]={5,-8,6,4,2,1};
    reverse(arr,5);
    reverse(brr,6);
    printArray(arr,5);
    printArray(brr,6);
    return 0;
}