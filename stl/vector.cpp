#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>vec;
    vec.push_back(5);
    vec.push_back(2);
    vec.push_back(7);
    vec.push_back(4);
    vec.push_back(1);
    vec.emplace_back(12); //alternative for insertion
    vec.insert(vec.begin()+2,20); // insert element at index = 2
    for(int val:vec){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<< "size - "<<vec.size()<<endl;// how many elements are entered
    cout<< "capacity - "<<vec.capacity()<<endl;//how many elements that can be entered
    // deletion
    vec.pop_back();// deletes the element from end
    vec.erase(vec.begin()+2);// deletes the element at index 2
   // vec.erase(vec.begin()+1,vec.begin()+3); //--> deletes the element from index 1-2
   // vec.clear()--> deletes all elements
    cout<<"Is empty : "<<vec.empty()<<endl;
    cout<<"Element at index 2 : "<<vec[2]<<endl;
    cout<<"Element at front : "<<vec.front()<<endl;
    cout<<"Element at back : "<<vec.back()<<endl;
     //display
    for(int val:vec){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}