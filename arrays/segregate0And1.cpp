#include<iostream>
#include<vector>
using namespace std;
int main(){
    int ones,zeros,i=0;
    vector<int> v={0,1,0,0,1,1,0};
    int j=v.size()-1;
   //Method-01 more accurate
     for(int i=0;i<v.size()-1;i++){
        if(v[i]==1){
            ones+=1;
        }else zeros+=1;
    }
        for(j=0;j<=zeros-1;j++){
            v[j]=0;
        }for(j;j<v.size();j++){
            v[j]=1;
        }
    
    for(int ele : v){
        cout<<ele<<" ";
    }
   //Method-02 
   /*while(i<j){
    if(i==0) i++;
    if(j==1) j--;
    if(i>j) break;
    if(v[i]!=v[j]){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;j--;
    }
   }
   for(int ele : v){
        cout<<ele<<" ";
    
}*/
}
// 2 ways either by counting frequecny of 0 and 1 else checking individual postions of 0 and 1 by
//by traversing array and chechking when arr[i]!=arr[j] we swap those terms but there might be some
//problem find tht out.