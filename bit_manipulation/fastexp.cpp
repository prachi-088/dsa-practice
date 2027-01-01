#include <iostream>
using namespace std;

int fastExpo(int x, int n)
{   // TC = O(logn) while normal exponentitation takes O(n)
    //A number n has max of log n base 2 bits
    int ans =1;

    while(n>0)
    {
        int lastBit = n&1;
        if(lastBit)
        {
            ans = ans *x;
        }

        x= x*x;
        n = n>>1;
    }

    return ans;
}

int main()
{   
    cout << fastExpo(3,4);
    return 0;
}