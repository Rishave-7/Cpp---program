#include <iostream>
using namespace std;
int printArray(int arr[],int size){
    arr[0]=22; // Is se calling aur main ...dono function me value will be changed
    cout<<"Printing the calling function Array:"<<endl;
     for(int i=0; i<5;i++){
        cout<<arr[i]<<" ";
      }
      cout<<endl;
      cout<<"Exiting the function"<<endl;
}
int main(){
      int arr[5]={5,7,2,9,11};
      cout<<"Entering the calling function"<<endl;
      printArray(arr,5);  
     /*reason- we are passing "arr" which is also the address of first location..
     actually we are passing address not value to the calling function*/
      cout<<"Printing main function array:"<<endl;
      for(int i=0; i<5;i++){
        cout<<arr[i]<<" ";
      }

}