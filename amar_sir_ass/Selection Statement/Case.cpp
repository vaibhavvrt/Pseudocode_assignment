#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    switch(x) {
        case 1:
            cout << "One";
            break;

        case 2:
            cout << "Two";
            break;

        case 3:
            cout << "Three";
            break;

        case 4:
            cout << "Four";
            break;

        default:
            cout << "Wrong";
    }

    return 0;
}

// DECLARE x : INTEGER
// READ x

// CASE OF x
//     1 : PRINT "One"
//     2 : PRINT "Two"
//     3 : PRINT "Three"
//     4 : PRINT "Four"
//     DEFAULT : PRINT "Wrong"
// END CASE