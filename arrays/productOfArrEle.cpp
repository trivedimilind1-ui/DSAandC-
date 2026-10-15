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
    int sum=1;
    for(int i=0;i<n;i++){
        sum*=arr[i];
    }
    cout<<"the sum of array is: "<<sum<<"\n";
    return 0;
}