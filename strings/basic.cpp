#include<iostream>
using namespace std;
int length(char arr[] , int size){
    int count =0;
    for(int i=0 ; arr[i]!='\0';i++){
        count ++;
    }
    return count;
}

int main(){
    char name[20];
    cout<<"Input name : ";
    cin>>name;
    name[2]='\0'; //Only 1st 2 string will be printed becuase 3rd is \0
    cout<<"Your name is : "<< name<<endl;
    cout<<"The length of string :"<<length(name , 20)<<endl;
    return 0;
}