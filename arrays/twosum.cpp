//leetcode-01
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={3,2,4},ans(2);
    int target=6;
    int i,j;
        for(i=0;i<v.size();i++){
        for(j=i+1;j<v.size();j++){
            if(v[i]+v[j]==target){
                ans[0]=i;
                ans[1]=j;
            }
        }
    }
cout<<"The numbers tht satisfy to add up to our target from our array are: "<<ans[0]<<" and "<<ans[1];
}