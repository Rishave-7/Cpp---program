#include<iostream>
#include<vector>
using namespace std;
int firstOccurence(vector<int>&arr , int k){
    int s=0;
    int e=arr.size()-1;
    int mid=s+(e-s)/2;
    int ans=-1;
    while(s<=e){
        if(arr[mid]==k){
            ans = mid;
            e=mid-1;
        }
        if(arr[mid]<k){
            s=mid+1;
        }
        else e=mid-1;
        mid=s+(e-s)/2;
    }
    return ans;
}
int lastOccurence(vector<int>&arr , int k){
    int s=0;
    int e=arr.size()-1;
    int mid=s+(e-s)/2;
    int ans=-1;
    while(s<=e){
        if(arr[mid]==k){
            ans = mid;
            s=mid+1;
        }
        if(arr[mid]<k){
            s=mid+1;
        }
        if(arr[mid]>k){
             e=mid-1;
        }
        mid=s+(e-s)/2;
    }

    return ans;
}
int main(){
    vector<int>arr = {1,3,3,3,3,4,5};
    int first= firstOccurence(arr,3);
    int last=lastOccurence(arr,3);
    cout<<"1st position:"<<first<<endl;
    cout<<"last position:"<<last<<endl;
    return 0;
}