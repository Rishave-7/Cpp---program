#include<iostream>
#include<climits>
using namespace std;
void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void BubbleSort(int arr[],int n){
    for (int i=1;i<n;i++){
        bool swapped=false;
        for(int j=0;j<n-i;j++){
            if (arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped=true;
            }
        }
        if (swapped == false)
        break;
    }
}
int main(){
   int arr[7]={10,1,7,4,8,2,11};
   BubbleSort(arr,7);
   printArray(arr,7);
    return 0;
}