#include <iostream>
using namespace std;
int getSum(int arr[],int size){
    int sum=0;
    for (int i=0;i<size;i++){
        sum=sum+arr[i];
    }
    return sum;
}
int main(){
  int a[100],n;
  cout<<"Enter size :";
  cin>>n;
  cout<<endl<<"Enter the elements:"<<endl;
  for(int i=0;i<n;i++){
    cin>>a[i];
  }
 int Sum=getSum(a,n);
  cout<<"The sum of the element is :"<<Sum<<endl;
    
}