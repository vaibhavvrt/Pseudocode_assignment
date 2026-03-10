#include <iostream>
using namespace std;
int main()
{
    int x, y;
    cin>>x>>y;
    if(x>0){
        if(y>0) cout<<"First Quadrant"<<endl;
        else cout<<"Fourth Quadrant"<<endl;
    }
    else{
        if(y>0) cout<<"Second quadrant"<<endl;
        else cout<<"Third Quadrant"<<endl;
    }

    return 0;
}


// DECLARE x : INTEGER
// DECLARE y : INTEGER

// READ x
// READ y

// IF x > 0 THEN
//     IF y > 0 THEN
//         PRINT "First Quadrant"
//     ELSE
//         PRINT "Fourth Quadrant"
//     END IF
// ELSE
//     IF y > 0 THEN
//         PRINT "Second Quadrant"
//     ELSE
//         PRINT "Third Quadrant"
//     END IF
// END IF