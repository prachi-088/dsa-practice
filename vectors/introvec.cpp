#include <iostream>
#include <vector>

using namespace std;

int main()

{   // Sequence containers
    // Vectors are basically arrays but resize dynamically during runtime
    // Stored contiguously in memory

    vector<int> vec3 {4,5,6,7}; // use of {} brackets for defining the elements
    cout << vec3.size() << "\n";

    vector<int> vec2;
    cout<< vec2.size() << "\n";

    vector<int> vec1 (10 , -1); // fill constructor : constructor is a function to initialize an object use of () brackets
    cout<< vec1.size()<< "\n";

    for (int i=0; i< vec1.size(); i++)
    {
        cout<< vec1[i] << " "; // vec[i] == *(vec+i)
    }

    cout << endl;
    return 0;

}