#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int length(char arr[] , int size){
    int count =0;
    for(int i=0 ; arr[i]!='\0';i++){
        count ++;
    }
    return count;
}
 void reverseString(char s[] , int size) {
        int start = 0;
        int end =size-1;
        while(start <= end){
            swap(s[start++] , s[end--]);
        }
}
void print(char s[] , int size){
    for(int i=0 ; s[i]!='\0';i++){
        cout<<s[i];
    }
    cout<<endl;

}
int main(){
    char name[20];
    cout<<"Input string : ";
    cin >>name;
    print(name , 20);
    int len = length(name , 20);
    reverseString(name , len);
    cout<<"Your string reverse is : ";
    print(name , 20);
    return 0;
}