#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter your array size\n";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter value for array:";
        cin>>arr[i];
        cout<<endl;
    }
    int s=INT_MIN;
    int smx=INT_MIN;//smallest digit  
    for(int i=0;i<n;i++){
    s=s>arr[i]?s:arr[i];
    smx=smx>arr[i]&&smx!=s?smx:arr[i];
    
}
cout<<smx;
}