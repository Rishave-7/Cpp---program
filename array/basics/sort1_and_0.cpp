#include<iostream>
#include<climits>
using namespace std;
void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int sort(int arr[], int size){
    int i=0,j=size-1;
    while(i<j ){
        if(arr[i]==0 && i<j){
            i++;
        }     
        if(arr[j]==1 && i<j){
            j--;
        }     
        if (arr[i]==1 && arr[j]==0 ){
            swap(arr[i],arr[j]);
            i++,j--;
        }    
    }
}
int main(){
    int arr[10]={1,0,1,0,0,1,1,0,0,1};
    sort(arr,10);
    printArray(arr,10);
    return 0;
}