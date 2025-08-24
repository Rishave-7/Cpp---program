#include<iostream>
#include<climits>
using namespace std;

void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int SelectionSort(int arr[],int size){
    for(int i=0;i<size-1;i++){
        int minIndex=i;
        for (int j=i+1;j<size;j++){
            if(arr[j]<arr[minIndex])
             minIndex=j;
        }
        swap(arr[minIndex],arr[i]);
    }
}    
int main(){
    int arr[6]={11,2,5,12,4,7};
    SelectionSort(arr,6);
    printArray(arr,6);
    return 0;
}