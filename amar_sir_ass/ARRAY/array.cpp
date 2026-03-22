#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}


/* Pseudo Code */

// DECLARE n : INTEGER
// DECLARE arr : ARRAY OF INTEGER
// READ n
// FOR i FROM 0 TO n-1
//     READ arr[i]
// END FOR
// FOR i FROM 0 TO n-1 
//     PRINT arr[i]
// END FOR  