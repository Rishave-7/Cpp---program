#include<iostream>
using namespace std;
int length(char arr[] , int size){
    int count =0;
    for(int i=0 ; arr[i]!='\0';i++){
        count ++;
    }
    return count;
}
int palindrome(char s[] , int size) {
    int start = 0;
    int end =size-1;
    while(start <= end){
        if(s[start++]!=s[end--]){
            return 0;
        }
    }
    return 1;
}
int main(){
    char name[20];
    cout<<"Input string : ";
    cin >>name;
    int len = length(name , 20);
    bool ans=palindrome(name , len);
    if(ans) cout<<"It is palindrome"<<endl;
    else cout<<"It is not palindrome"<<endl;
    return 0;
}