#include<iostream>
using namespace std;

int main()
{
    int p=3,q=4,r=4;

    for(int i=5;i<=8;i++)
    {
        if((q+r)<(p+q))
            continue;

        p=(p+7)+r;
        q=p+p;
    }

    cout<<p+q;

    return 0;
}

// DECLARE p, q, r : INTEGER

// SET p := 3
// SET q := 4
// SET r := 4

// FOR each i FROM 5 TO 8
//     IF (q + r) < (p + q) THEN
//         CONTINUE
//     END IF

//     p := (p + 7) + r
//     q := p + p
// END FOR

// PRINT p + q