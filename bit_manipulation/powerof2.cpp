#include <iostream>
using namespace std;

bool powOf2 (int num)
{
    if ((num & (num-1)) == 0)     return true; // here (num-1) acts as the bitMask
    else        return false;
}

int main()
{
    cout << powOf2(16) << endl;
    return 0;
}