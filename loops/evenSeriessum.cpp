#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the vale of n:"<<endl;
    cin>>n;
    int sum=0;
    int i=2;
    while(i<=n){
        sum=sum+i;
        i=i+2;
    }
    cout<<"The sum is = "<<sum<<endl;
}