#include <iostream>
using namespace std;

int clearLastIthBits(int num, int i)
{
    num = num &(~0 << i);
    return num;
}

int main()
{
    cout << clearLastIthBits(15,2);
    return 0;
}