#include<iostream>
using namespace std;

int main()
{
    int n, sum = 0;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << "Sum = " << sum << endl;
    return 0;
}

/* Pseudo Code */

// DECLARE n, sum : INTEGER
// DECLARE arr : ARRAY OF INTEGER
// SET sum := 0
// READ n
// FOR i FROM 0 TO n-1
//     READ arr[i]
//     SET sum := sum + arr[i]
// END FOR
// PRINT sum    