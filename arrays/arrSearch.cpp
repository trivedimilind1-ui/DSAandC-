//you are given an int find if tht integer is present in array or not 
#include<iostream>
using namespace std;
int main(){
    int arr[]={-4,-2,-6,-8,-1,-9,-2};
    int n=sizeof(arr)/sizeof(int);
    int e=-4;
    for(int i=0;i<n;i++){
        if(e==arr[i]){
            cout<<"yes the integer"<<e<<"is present in the array \n";
            break;
        }
}
}