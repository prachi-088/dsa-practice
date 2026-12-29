#include <iostream>
#include<string>

using namespace std;

int main()
{
    // "0" != '0' != 0 as "0" is a string datatype but the ascii values for '0' and 0 are different

    char arr[10] = {'h', 'e', 'l','l','o'};
    string str = "geeks"; // automatic indexing in string
    string str1 = "Prachi";
    string str2 = "Bhattamishra";
    string str3 = "i love c++ ";

    //STRING FUNCTIONS

    cout << str.length() << endl; 
    cout << str.size() << endl;  

    /*There is no functional or performance difference between length() and size() in std::string. 
    Both have constant time complexity, O(1), and can be used interchangeably. */


    cout << str1.at(5)<< endl; 

    // cout << str.at(11) << endl; -> Checks if index < str.length(). Stops safely and throws a std::out_of_range error.
    // cout << str[11] << endl; -> Assumes you passed a valid index. Causes undefined behavior.


    string res = str1.append(str2);
    cout << res << endl; // string appended to a preexsisting string without a space in between
    cout << res + "!" << endl; // string concatenated

    if (str1 == str2)
    {
        cout << "strings are equal"<< endl;
    }

    else
    {
        cout << "Strings are not equal" << endl;
    }

    int n = str1.compare(str2); // "Bhattamishra" comes before "Prachi" lexicographically.

    if (n>0)
    {    cout<< "First string is greater"<< endl;
    }
    else if(n<0)
    {    cout<< "Second string is greater" <<endl;
    }
    cout<< str3.find("c++") << endl; 

    cout<< str2.substr(3,4)<< endl;

    cout << str3.insert(10, "and python") << endl;

    cout << str3.replace(14,6,"html") << endl;

    cout << str3.erase(14,4) << endl;

    str.push_back('f'); // TC = O(1) constant operation;

    cout<< str<< endl;

    return 0;
}