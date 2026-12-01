#include<iostream>
using namespace std;
void change(int x[]){
    x[0]=20;
    x[1]=10;
}
int main(){
   int arr[]={6,1,2};
   change(arr);
   cout<<arr[0]<<endl<<arr[1];
}