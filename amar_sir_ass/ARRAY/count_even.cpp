#include<iostream>
using namespace std;

int main(){
    int n,count=0;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    for(int i=0;i<n;i++)
        if(arr[i]%2==0)
            count++;

    cout<<count;

    return 0;
}


// DECLARE n,count : INTEGER
// DECLARE arr : ARRAY
// READ n
// SET count := 0
// FOR i FROM 0 TO n-1
//     READ arr[i]
// END FOR
// FOR i FROM 0 TO n-1
//     IF arr[i] MOD 2 = 0 THEN
//         count := count + 1
//     END IF
// END FOR
// PRINT count