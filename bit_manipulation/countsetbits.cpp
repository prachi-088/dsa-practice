#include <iostream>
using namespace std;

int countSetbits(int num)
{
    int count =0;

    while(num>0)
    {
        int val = num&1;

        if (val != 0)   count++;
        num = num>>1;
    }

    return count;

}

int main()
{
    cout<< countSetbits(7)<< endl;
    return 0;
}