#include <iostream>
using namespace std;
int main()
{
    int cn, cd, ml, pm, dbms;
    cin >> cn >> cd >> ml >> pm >> dbms;
    float per = (cn + cd + ml + pm + dbms) / 5;
    if (per >= 90)
        cout << "A+" << endl;
    else if (per >= 80)
        cout << "A" << endl;
    else if (per >= 70)
        cout << "B+" << endl;
    else if (per >= 60)
        cout << "B" << endl;
    else if (per >= 50)
        cout << "C+" << endl;
    else if (per >= 40)
        cout << "C" << endl;
    else
        cout << "F";

    return 0;
}

// DECLARE cn, cd, ml, pm, dbms : INTEGER
// DECLARE per : FLOAT

// READ cn
// READ cd
// READ ml
// READ pm
// READ dbms

// per ← (cn + cd + ml + pm + dbms) / 5

// IF per >= 90 THEN
//     PRINT "A+"
// ELSE IF per >= 80 THEN
//     PRINT "A"
// ELSE IF per >= 70 THEN
//     PRINT "B+"
// ELSE IF per >= 60 THEN
//     PRINT "B"
// ELSE IF per >= 50 THEN
//     PRINT "C+"
// ELSE IF per >= 40 THEN
//     PRINT "C"
// ELSE
//     PRINT "F"
// END IF