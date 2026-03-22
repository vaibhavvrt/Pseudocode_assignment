#include<iostream>
using namespace std;

int add(int a,int b){
    return a+b;
}

int main(){
    int x,y;
    cin>>x>>y;

    cout<<add(x,y);

    return 0;
}


// FUNCTION add(a,b)
//     RETURN a + b
// END FUNCTION
// READ x,y
// PRINT add(x,y)