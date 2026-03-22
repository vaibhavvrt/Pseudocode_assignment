#include<iostream>
using namespace std;

int fact(int n){
    int f=1;
    for(int i=1;i<=n;i++)
        f*=i;
    return f;
}

int main(){
    int n;
    cin>>n;

    cout<<fact(n);

    return 0;
}

// FUNCTION fact(n)
//     SET f := 1
//     FOR i FROM 1 TO n
//         f := f * i
//     END FOR
//     RETURN f
// END FUNCTION
// READ n
// PRINT fact(n)