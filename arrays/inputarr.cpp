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
    //print the negative elements of an array
    for(int i=0;i<n;i++){
        if(arr[i]<0){
            cout<<arr[i]<<endl;
        }else continue;
    }
    return 0;
}