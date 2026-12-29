#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> vec {1,2,2,4};
    int duplicate = -1;

    for (int i=0; i< vec.size(); i++)
    {
        for (int j=i+1 ; j< vec.size(); j++)
        {
            if(vec[i] == vec[j])
            {
                duplicate = vec[j];
                vec[j] = duplicate+1;
            }
        }
    }

    for(int i=0; i<vec.size(); i++)
    {
        cout<< vec[i] << " ";
    }

    return 0;
}