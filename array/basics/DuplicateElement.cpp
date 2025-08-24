// given - size of array-->N......elements in array are from 1 to N-1 and any one element comes twice 
// ex - if N=8 elements will be - 1,2,3,4,5,6,7 and any one element from 1 to 7 will come twice
#include<iostream>
using namespace std;
int Duplicate(int arr[],int size){
    int ans = 0;
    for (int i = 0 ; i < size ; i++){
        ans = ans ^ arr[i] ;
    }
    for(int i = 1 ; i < size ; i++){
        ans = ans ^ i ;
    }
    cout<<"Duplicate element : "<< ans;
}
int main(){
    int arr[9]={2,1,5,6,3,4,8,7,5};
    Duplicate(arr,9);
    return 0;
}


// #include<iostream>
// using namespace std;
// int Duplicate(int arr[],int size){
//     int ans = 0;
//     for (int i = 0 ; i < size ; i++){
//         for(int j=i+1;j<size;j++){
//             if(arr[i]==arr[j]){
//                 ans=arr[i];
//             }
//         }
//     }
//     cout<<"Duplicate element : "<< ans;
// }
// int main(){
//     int arr[9]={2,1,5,6,3,4,8,7,5};
//     Duplicate(arr,9);
//     return 0;
// }