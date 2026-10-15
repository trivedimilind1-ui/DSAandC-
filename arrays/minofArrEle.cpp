#include<iostream>
using namespace std;
int main(){
    int arr[]={-4,-2,-6,-8,-1,-9,-2};
    int n=sizeof(arr)/sizeof(int);
    int sum=arr[0];
    for(int i=0;i<n;i++){
        sum=sum<arr[i]?sum:arr[i];
    }
    cout<<sum;
}