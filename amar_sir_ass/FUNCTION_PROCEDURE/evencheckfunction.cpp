#include<iostream>
using namespace std;

bool isEven(int x){
    return x%2==0;
}

int main(){
    int x;
    cin>>x;

    if(isEven(x))
        cout<<"Even";
    else
        cout<<"Odd";

    return 0;
}

// FUNCTION isEven(x)
//     RETURN (x MOD 2 = 0)
// END FUNCTION
// READ x
// IF isEven(x) THEN PRINT "Even" ELSE PRINT "Odd"