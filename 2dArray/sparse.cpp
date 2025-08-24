#include<iostream>
using namespace std;
int main(){
    int arr[100][100],r,c;
    int zcount=0,nzcount=0;
    int i,j;
    cout<<"Enter the rows:";
    cin>>r;
    cout<<"Enter the columns :";
    cin>>c;
    cout<<"Enter the elements :"<<endl;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            cin>>arr[i][j];
        }
    }
     for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if (arr[i][j]==0){
                zcount++;
            }
            else nzcount++;
        }
    }
    if (zcount>nzcount){
        cout<<"It is a sparse matrix."<<endl;
    }
    else cout<<"It is not a sparse matrix.";
    return 0;
}