#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=10;i++){
        if(i%5==0) break;
        cout<<i;
    }
}

//break pura loop break karke exit karta hai whereas continue sirf ek iteration
//skip karke aage badhta hai 