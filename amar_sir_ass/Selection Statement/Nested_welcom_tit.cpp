#include <iostream>
using namespace std;
int main()
{
    string uid, pass;
    cin>>uid>>pass;
    if(uid == "TIT"){
        if(pass=="TIT") cout<<"Welcome";
        else cout<<"Invalid Password";
    }
    else cout<<"Invalid UID";
    return 0;
}

// DECLARE uid : STRING
// DECLARE pass : STRING

// READ uid
// READ pass

// IF uid = "TIT" THEN
//     IF pass = "TIT" THEN
//         PRINT "Welcome"
//     ELSE
//         PRINT "Invalid Password"
//     END IF
// ELSE
//     PRINT "Invalid UID"
// END IF