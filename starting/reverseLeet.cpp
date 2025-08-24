#include <iostream>
#include<climits>
using namespace std;
int main(){
     int x,ans=0;
     cout<<"Enter x:"<<endl;
     cin>>x;
     while (x!=0){
        int digit=x%10;
        if (ans >= INT_MAX/10 || ans<=INT_MIN/10){
            cout<<"0";
        }
        ans=(ans*10)+digit;
        x=x/10;
     }
     cout<<ans;
}
