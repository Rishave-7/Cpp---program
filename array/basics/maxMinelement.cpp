#include <iostream>
#include<climits>
using namespace std;
int getMax(int arr[],int size){
    int max = INT_MIN;
    for(int i=0;i<size;i++){
        if(arr[i] > max){
            max=arr[i];
        }
    }
    return max;
}
int getMin(int arr[],int size){
    int min = INT_MAX;
    for(int i=0;i<size;i++){
        if(arr[i] < min){
            min=arr[i];
        }
    }
    return min;
}    
int main(){
    int a[10000],n;
    cout<<"Enter the size :";
    cin>>n;
    cout<<endl<<"Enter tyhe elements :"<<endl;
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
   int Max=getMax(a,n);
   int Min=getMin(a,n);
    cout<<"The maximum element is :"<<Max<<endl;
    cout<<"The minimum element is :"<<Min<<endl;
}