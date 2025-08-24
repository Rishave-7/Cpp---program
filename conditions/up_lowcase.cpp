#include <iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character:"<<endl;
    cin>>ch;
    if (ch>='a'&& ch<='z'){
        cout<<"It is lowercase"<<endl;
    }
    else if(ch>='A'&& ch <='Z'){
        cout<<"It is uppercase"<<endl;
    }
    else if(ch>='0'&&ch<='9'){
        cout<<"It is numeric"<<endl;
    }

}
