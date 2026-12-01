//leetcode 189
#include<iostream>
#include<vector>
using namespace std;
void reverse(vector<int>& arr,int i,int j){
        while(i<j){
            swap(arr[i],arr[j]);
            i++;j--;
        }
    }
int main(){
    vector<int> arr={1,2,3,4,5,6,7};
    int k;
    int n=arr.size()-1;
    cout<<"enter value of K: ";
    cin>>k;
    k=k%n;
    for(int ele : arr){
        cout<<ele<<" ";}
    cout<<endl;
    reverse(arr,0,n);
    reverse(arr,0,k-1);
    reverse(arr,k,n);
    for(int ele : arr){
        cout<<ele<<" ";
    }
}