#include <iostream>

using namespace std;

int main()
{   
    cout << (3&5) << endl; // Bitwise AND gives 1 only when both bits are 1
    cout << (3|5) << endl;  // Bitwise OR gives 1 when either of the bits is 1
    cout << (3^5) << endl; // Bitwise XOR (exclusive OR) for same bits returns 0 but for different bits returns 1

    return 0;
}