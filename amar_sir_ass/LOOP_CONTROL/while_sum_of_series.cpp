#include<iostream>
using namespace std;

int main()
{
    int i, n, sum = 0;

    cin >> n;

    i = 1;
    while(i <= n)
    {
        sum = sum + i;
        i++;
    }

    cout << sum;

    return 0;
}


// DECLARE i : INTEGER
// DECLARE n : INTEGER
// DECLARE sum : INTEGER

// SET i := 1
// SET sum := 0

// READ n

// WHILE i <= n
//     sum := sum + i
//     INCREMENT i
// END WHILE

// PRINT sum