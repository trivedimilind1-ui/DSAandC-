#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cout<<"enter: "<<endl;
    cin>>n;
    /* for(int i=1;i<=n;i++){
        if(n%i==0){
            cout<<i<<" is a factor of "<<n<<endl;
        }else{
        continue;
    }   
} */
 //another way to solve
 for(int i=1;i<=sqrt(n);i++){
    if(n%i==0){
        cout<<i<<" "<<endl;
        if(i!=n/i){
            cout<<n/i<<" ";
        }
    }
 }
 return 0;
}