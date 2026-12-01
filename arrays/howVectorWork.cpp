#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v; // empty array declaration
    v.push_back(6);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(5);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(4);
    v.pop_back();
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.push_back(2);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    v.pop_back();
    v.push_back(7);
    v.push_back(2);
    cout<<v.size()<<" "<<v.capacity()<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}