#include<iostream>
#include<climits>
using namespace std;
void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int altReverse(int arr[],int size){
    for(int i=0;i<size-1;i+=2){
        swap(arr[i],arr[i+1]);
    }
}    
//     int i=0;
//     while (i<size-1`){
//         swap(arr[i],arr[i+1]);
//         i+=2;
//     }
// }
int main(){
    int arr[6]={1,2,3,4,5,6};
    int brr[5]={1,2,3,4,5};
    altReverse(arr,6);
    printArray(arr,6);
    altReverse(brr,5);
    printArray(brr,5);
    return 0;
}