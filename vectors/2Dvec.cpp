#include <iostream>
#include <vector>

using namespace std;

int main()
{
    // 2D vectors are vectors of a vector

    vector <vector <int>> mat {{1,2,3}, {4,5,6}, {7,8,9}};

    for (int i=0; i< mat.size(); i++)
    {
        for (int j= 0; j<mat[i].size(); j++)
        {
            cout << mat[i][j] << " ";
        }

        cout << endl;
    }
    
    cout<< endl;

    // The main difference between 2D arrays and 2D vectors is that there can be any number of columns for each row

    vector <vector <int>> mat2 {{1,2,3}, {4,5}, {6}};

    for (int i=0; i< mat2.size(); i++)
    {
        for (int j= 0; j<mat2[i].size(); j++)
        {
            cout << mat2[i][j] << " ";
        }

        cout << endl;
    }

    return 0;
}