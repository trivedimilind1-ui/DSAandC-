#include<iostream>
#include<vector>
using namespace std;
void change(vector<int> &v){ //& is for providing the address of v here as without this it will be a pass by value
    v[2]=10;
}
int main(){
    vector<int> v={4,3,8,2,9};
    change(v);
    cout<<v[2]<<endl;
}