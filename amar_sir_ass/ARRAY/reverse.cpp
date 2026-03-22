#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    for(int i=n-1;i>=0;i--)
        cout<<arr[i]<<" ";

    return 0;
}

// DECLARE n : INTEGER
// DECLARE arr : ARRAY
// READ n
// FOR i FROM 0 TO n-1
//     READ arr[i]
// END FOR
// FOR i FROM n-1 TO 0
//     PRINT arr[i]
// END FOR