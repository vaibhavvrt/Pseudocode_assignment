#include<iostream>
using namespace std;

int main()
{
    int a=-1,b=10,c=11,q;

    for(int i=2;i<=a;i++)
    {
        b=10+b+10;
    }

    q=a+b+c;

    cout<<q;

    return 0;
}

// DECLARE a,b,c,d : INTEGER

// SET b := 10
// SET c := 11
// SET a := -1

// FOR each i FROM 2 TO a
//     b := 10 + b + 10
// END FOR

// q := a + b + c
// PRINT q