#include<iostream>
using namespace std;

int main()
{
    int a=50,b=3,c=3,d,e;

    while(c>0)
    {
        d=a%b;
        e=c+d+a;
        c=c-2;
    }

    cout<<e;

    return 0;
}

// DECLARE a,b,c,d,e : INTEGER

// SET a := 50
// SET b := 3
// SET c := 3

// WHILE (c > 0)
//     d := a MOD b
//     e := c + d + a
//     c := c - 2
// END WHILE

// PRINT e