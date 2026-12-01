//geeksforgeeks
#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,2,3,4,5};
    int n=v.size()-1;
    int i=0,j=1;
    if(n%2==0){
        while(j<=n){
            int temp=v[i];
            v[i]=v[j]>v[i]?v[j]:v[i];
            v[j]=temp;
            j+=2;i+=2;
        }

    }else{
        while(n>=j){
            int temp=v[i];
            v[i]=v[j]>v[i]?v[j]:v[i];
            v[j]=temp;
            j+=2;i+=2;
        }
    }
    for(int ele : v){
        cout<<ele;
    }
}