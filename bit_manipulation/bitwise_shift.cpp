#include <iostream>

using namespace std;

int main()
{   
    cout << (7<<2) << endl; // 00000111 -> 00011100 left  wise shift operator
    // a << b == a * 2^(b)

    cout << (7>>2) << endl; // 00000111 -> 00000001 right wise shift operator
    // a >> b == a / 2^(b) returns thr int value

    cout << (8 >> 1) << endl;

    return 0;
}