#include<iostream>
using namespace std;

int main()
{
    int num;

    cin >> num;

    for(int i=1;i<=10;i++)
    {
        cout << num * i << endl;
    }

    return 0;
}

// DECLARE num : INTEGER

// READ num

// FOR i := 1 TO 10 STEP 1
//     PRINT num * i
// END FOR