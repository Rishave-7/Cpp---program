#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    int i=2,r;
    while(i<n){
        if(n%i)
        i=i+1;
    }
    if (r==0){
        cout<<"It is not a prime no."<<endl;
    }
    else cout<<"It is a prime no."<<endl;
}
