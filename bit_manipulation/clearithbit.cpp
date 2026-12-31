#include <iostream>
using namespace std;

int clearIthbit(int x, int i)
{
    int bitMask = ~(1<<i);
    int val = x&bitMask;
    return val;
}

int main()
{   
    cout<<clearIthbit(6,1);
    return 0;
}