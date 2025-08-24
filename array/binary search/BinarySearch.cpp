#include<iostream>
using namespace std;
int BinarySearch(int arr[],int size,int key){
    int s=0,e=size-1;
    int mid = s + (e-s)/2;
    while (s<=e){
        if (arr[mid]==key){
            return mid;
        }
        if (key<arr[mid]){
            e=mid-1;
        }
        else s=mid+1;
        mid = s + (e-s)/2;
    } 
   return -1;
}
int main(){
    int key;
    cout<<"Enter the key : ";
    cin>>key;
    int arr[7]={5,7,11,14,18,25,28};
    int b=BinarySearch(arr,7,key);
    cout<<"The key is present at index :"<<b;
    return 0;
}