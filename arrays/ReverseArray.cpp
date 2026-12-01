#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={10,20,30,40,50,60,70};
    int i=0,j=v.size()-1;
    while(i<j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
    for(int ele:v){
        cout<<ele<<" ";
    }
}