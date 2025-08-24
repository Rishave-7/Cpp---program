#include<iostream>
#include<climits>
#include<vector>
using namespace std;

void printArray(int arr[],int size){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int merge(int arr1[],int n,int arr2[],int m, int arr3[]){
      int i=0,j=0;
      int k=0;
      while(i<n && j<m){
        if(arr1[i]<arr2[j]){
            arr3[k++]=arr1[i++];
        }
        else arr3[k++]=arr2[j++];
      }
      while(i<n){
        arr3[k++]=arr1[i++];
      }
      while(j<m){
        arr3[k++]=arr2[j++];
      }
}
    // void merge(int nums1[], int m, int nums2[], int n) {
    //     int i=m-1;
    //     int j=n-1;
    //     int k=m+n-1;
    //     while (i>=0 && j>=0){
    //         if(nums1[i]>nums2[j]){
    //             nums1[k--]=nums1[i--];
    //         }
    //         else{
    //             nums1[k--]=nums2[j--];
    //         }

    //     }
    //     while (j>=0){
    //         nums1[k--]=nums2[j--];
    //     }
        
    // }

int main(){
    int arr1[5]={1,3,5,7,9};
    int arr2[3]={2,4,6};
    int arr3[8]={0};
    cout << "Before merging :"<<endl;
    printArray(arr1,5);
    printArray(arr2,3);
    merge(arr1,5,arr2,3,arr3);
    cout << "After merging :"<<endl;
    printArray(arr3,8);
    
    return 0;
}