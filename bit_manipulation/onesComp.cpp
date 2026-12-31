#include <iostream>

using namespace std;

int main()
{
    cout<< (~6) << endl ;
    // ~ [tilde operator] used to find one's complement of a number
    // binary form of 6 = 00000110 considering 8 bit system
    // ~6 -> 11111001 where the left most bit is MSB. MSB == 0 -> +ve but MSB == 1 -> -ve
    // 1's complement of ~6 is 0000110 (removing the msb as it determined the sign)
    // now add 1 to 1's complement of 6 == 0000111. Hence ~6 = -7

    // one's complement is ~6 and then process of finding the value of this is two's complement

    cout << (~0) << endl;

    cout << (~4) << endl;

    return 0;
}