#include <iostream>
using namespace std;

int getIthbit (int x, int i)
{
    int bitMask = (x&(1<<i));

    if (bitMask == 0)   return 0; 
    else    return 1; 
}

int main()
{
    int x, i;

    cout << "Enter the number " << endl;
    cin >> x;
    cout << "Enter the position " << endl;
    cin >> i;

    cout << getIthbit(x,i);

    return 0;
}