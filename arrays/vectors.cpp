#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> x(5,18);
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
    x.push_back(10);//adding element to the array at the end;
    x.pop_back();//it removes the last element
    x.push_back(19);
    cout<<endl;
    for(int i=0;i<x.size();i++){
        cout<<x[i]<<" ";
    }
}