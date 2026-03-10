#include<iostream>
#include<cmath>
using namespace std;

int main()
{
    int a=7,b=10,c=9;

    for(c=3;c<=4;c++)
    {
        a=b;

        if((b-a+c)<(c+a))
            continue;
        else
            break;

        a=pow((5+b),c);
    }

    cout<<a+b;

    return 0;
}


// DECLARE a,b,c : INTEGER

// SET a := 7
// SET b := 10
// SET c := 9

// FOR each c FROM 3 TO 4
//     a := b

//     IF (b - a + c) < (c + a) THEN
//         CONTINUE
//     ELSE
//         JUMP OUT OF LOOP
//     END IF

//     a := (5 + b) ^ c
// END FOR

// PRINT a + b