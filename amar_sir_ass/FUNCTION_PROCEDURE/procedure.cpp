#include<iostream>
using namespace std;

void display(int x){
    cout<<x;
}

int main(){
    int x;
    cin>>x;

    display(x);

    return 0;
}

// PROCEDURE display(x)
//     PRINT x
// END PROCEDURE
// READ x
// CALL display(x)