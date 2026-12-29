#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> vec1 {1,2,3,4};

    cout <<"initial size = "<< vec1.size() << endl; // gives the number of elements in the vector
    cout <<"initial capacity = " << vec1.capacity() << endl; // total space available

    vec1.push_back(5); // used to add a element to a an array at the end

    cout <<"size when new element is added = "<< vec1.size() << endl;
    cout << "capacity when new element is added = " << vec1.capacity() <<" CAPACITY DOUBLED" << endl; 

    /* each time when the number of elemnets exceed the capacity, a new memory is allocated to array with double the capacity which it hold
    previously and TC = O(n) as copying of elements occurs in this situation*/

    // TC = O(1) when just adding a new element and copying of elements when new capcity is allocated in not involved

    vec1.pop_back(); // used to delete the last elemnt from the vector;

    cout << "size when the last element is removed = " << vec1.size() << endl;
    cout << "capacity when last element is removed = " << vec1.capacity() <<" CAPACITY REMAINED SAME" << endl;

    // once the new capacity is defined it does not reverse as we removed 5 from the vector yet the capacity remains 8

    vector <int> vec2;
    cout << "size of vec2 = " << vec2.size() << endl;
    cout << "capacity of vec2 = " << vec2.capacity() << endl;

    vec2.push_back(10);

    cout << "size of vec2 after adding a element = " << vec2.size() << endl;
    cout << "capacity of vec2 after adding a element = " << vec2.capacity() <<" CAPACITY INCREASED TO 1" << endl;

    vec2.pop_back();

    cout << "size of vec2 after removing the element = " << vec2.size() << endl;
    cout << "capacity of vec2 after removing the element = " << vec2.capacity() << " CAPACITY REMAINED CONSTANT" << endl;

    return 0;
}