#include<iostream>
using namespace std;
void change(int x){
    x=20;
}
int main(){
    int x=10;
    change(x);
    cout<<x<<endl;
}
/* 
Q)this prints 10 why ?
Ans)
Dry run:
first the compiler starts from int main where x=10 
then it goes to change(x)
where x=20 
but here what happens is that variable dosent go in
the function the but a copy of variable value goes inside the function
so since value of x=10 in int main therefore the it goes to 
change function where it recieved value of x=10 so it changes the 
value of change x from 10 to 20 but since in the last we printing 
the variable from int main x therefore it prints 
x=10 and not 20  
*/