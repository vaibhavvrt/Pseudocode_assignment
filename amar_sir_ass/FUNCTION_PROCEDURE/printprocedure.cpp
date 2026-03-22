#include<iostream>
using namespace std;

void printArr(int arr[],int n){
    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
}

int main(){
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++)
        cin>>arr[i];

    printArr(arr,n);

    return 0;
}

// PROCEDURE printArr(arr,n)
//     FOR i FROM 0 TO n-1
//         PRINT arr[i]
//     END FOR
// END PROCEDURE