#include<iostream>
using namespace std;

int main()
{
    int n;
    float sum = 0;

    cin >> n;

    for(int i=1;i<=n;i++)
    {
        sum = sum + 1.0/i;
    }

    cout << sum;

    return 0;
}

// DECLARE num : INTEGER
// DECLARE sum : REAL

// READ num
// SET sum := 0

// FOR i := 1 TO num
//     sum := sum + 1 / i
// END FOR

// PRINT sum