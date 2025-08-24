#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the value of n: ";
    cin>>n;
     int i=1;
     int x=n*n;
        while(i<=n){
            int j=1;
            while(j<=n){
                cout<<x<<" ";
                x--;
                j++;
            }
            cout<<endl;
            i++;
        }

}