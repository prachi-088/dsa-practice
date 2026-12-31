#include <iostream>
using namespace std;

int setIthbit(int x , int i)
{
    int bitMask = (1<<i);
    int val = (x|bitMask);

    return val;
}

int main()
{
    cout << setIthbit(6,3)<< endl;

    return 0;
}