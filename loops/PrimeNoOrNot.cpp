#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int factors=0;
    for(int i=1;i<=n;i++){
        if(n%i==0){
            factors++;  
        }
    }
    cout<<factors<<endl;
    if(factors>=3){
        cout<<"No is composite ";
    }else cout<<"No is prime";
}