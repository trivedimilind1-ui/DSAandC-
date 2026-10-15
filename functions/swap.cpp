#include<iostream>
using namespace std;
int main(){
    int a=8,b=7;
    /*cout<<a<<" "<<b<<endl;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<a<<" "<<b<<endl;*/
    /*dry run 
when the code starts a=8,b=7
now a=8+7=15
b=15-7=8
a=15-8=7
therefore the numbers arae swapped now 
a=7 and b=8
*/
    // one more way
    cout<<a<<" "<<b<<endl;
    a=(a+b)-(b=a);
    cout<<a<<" "<<b<<endl;
    /* dry run
    now a=(7+8)-(b=a)
    a=15-8 as b=a and in start a=8 and b=7 so value of b changes from 7 to 8
    */

}
