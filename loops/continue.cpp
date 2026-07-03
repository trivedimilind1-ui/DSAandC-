#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=39;i++){
        if(i%4==0) continue;
        cout<<i<<" ";
    }
}