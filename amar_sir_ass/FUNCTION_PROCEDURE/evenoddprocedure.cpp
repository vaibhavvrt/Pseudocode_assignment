#include<iostream>
using namespace std;

void check(int x){
    if(x%2==0)
        cout<<"Even";
    else
        cout<<"Odd";
}

int main(){
    int x;
    cin>>x;

    check(x);

    return 0;
}


// PROCEDURE check(x)
//     IF x MOD 2 = 0 THEN PRINT "Even"
//     ELSE PRINT "Odd"
// END PROCEDURE