#include <iostream> 
using namespace std;

int main()
{   
    // odd -> right most bit -> 1
    // even -> right most bit -> 0

    int x;

    cout << "Enter the number: ";
    cin >> x;

    int rmb = (x&1); // Bitwise AND of a number with one preserves the right most bit and make all other bits 0
    // and determining the number as odd and eve depends on the right most bit

    // Here 1 acts as a "Bitmask"
    // Bit masks are used to access specific bits in a byte of the data

    if (rmb == 1)   cout<< "Number is odd";
    else    cout << "Number is even";

    return 0;
}