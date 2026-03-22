#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    int max=arr[0];

    for(int i=1;i<n;i++)
        if(arr[i]>max)
            max=arr[i];

    cout<<max;

    return 0;
}

// SET max := arr[0]
// FOR i FROM 1 TO n-1
//     IF arr[i] > max THEN
//         max := arr[i]
//     END IF
// END FOR
// PRINT max