//leetcode-88
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>a={10,20,40,70,90},b={30,50,60,80};
    int m=a.size(),n=b.size();
    a.resize(m+n);
    int x=m+n;
    vector<int>c(x);
    //method-01 
    int i=0,j=0,k=0;
    i=m-1;
    j=n-1;
    k=m+n-1;
    while(i>=0 && j>=0){
        if (a[i]>b[j]) {
            a[k]=a[i];
            i--;
        }
        else {
            a[k]=b[j];
            j--;
        }
        k--;
    }

    while (j>=0) {
        a[k--]=b[j--];
    }
    for(int ele : a){
         cout<<ele<<"|";}
    //method-02
    // int i=0,j=0,k=0;
    // while(i < a.size() && j < b.size()){
    //     if(a[i]<b[j]) c[k++]=a[i++];
    //     else c[k++]=b[j++];
    // }
    // while(i<a.size()){
    //     c[k++]=a[i++];
    // }
    // while(j<b.size()){
    //     c[k++]=b[j++];
    // }

    //method-03
    // int i=m-1,j=n-1,k=x-1;
    // while(i>=0 && j>=0){
    //     if(a[i]>b[j])c[k--]=a[i--];
    //     else c[k--]=b[j--];
    // }
    // while(i>=0) c[k--]=a[i--];
    // while(j>=0) c[k--]=b[j--];
    // for(int ele : c){
    //     cout<<ele<<"|";
    // }
    
}