//leetcode-66
#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v = {1,2,9};
    int n=v.size()-1;
    for(int i=n;i>=0;i--){
        if(v[i]==9){
            v[i]=0;
        }else{
            v[i]++;
            break;
        }
    }
    if(v[0] == 0){
        v[0] = 1;
        v.push_back(0);
    }
    for(int ele : v){
        cout<<ele<<" ";
    }
}