//leetcode-268
#include<algorithm>
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={2,0,1,5,6,4};
    int n=v.size();
    int sum=0,arrsum=0;
    //M-01 nested loops tc=O(n^2)
    // for(int i=0;i<=n;i++){
    //         int flag=0;//0 means i is not in the array
    //     for(int ele : v){
    //         if(ele==i){
    //         flag=1;
    //         break;
    //         }
    //     }
    //     if(flag==0) cout<<i;
    //     } 
    //m-02 sorting TC=O(nlogn)
    // sort(v.begin(),v.end());
    // for(int i=0;i<n;i++){
    //     if(i!=v[i]){
    //         cout<<i;
    //         break;
    //     }
    // }

    //M-03 pure logic best 
    // sum=(n*(n+1))/2;
    // for(int i=0;i<=n-1;i++){
    //     arrsum+=v[i];
    // }
    // int missingno=sum-arrsum;
    // cout<<missingno;

    //M-04 extra space
    vector<bool> flag(n+1,false);
    for(int i=0;i<n;i++){
        flag[v[i]]=true;
    }
    for(int i=0;i<n;i++){
        if(flag[i]==false) cout<<i;
    }

        return 0;
}