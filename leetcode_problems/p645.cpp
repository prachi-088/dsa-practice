#include <iostream>
#include <vector>

using namespace std;

    vector<int> findErrorNums(vector<int>& nums) {
    
    vector <int> ans;
    int n = nums.size();
    vector <bool> isPresent(n+1,false); //n+1 size of array to avoid out of bounds crash

    for (int i=0; i<n; i++)
    {
        if (isPresent[nums[i]]){    // for the element at ith index in nums, that number of index is searched in isPresent vec
            ans.push_back(nums[i]); // if the value for a particular index is already true then that is "Duplicate"
        }

        isPresent[nums[i]] = true; // checklist from false -> true for the searched indices
    }
    for(int i=1; i<isPresent.size(); i++) {
        if(!isPresent[i]) {
            ans.push_back(i);
            break;
        }
    }

    return ans;
    }

int main() {
    vector<int> nums = {2, 3, 3, 4, 5};          // 1. Create the input vector
    vector<int> result = findErrorNums(nums);    // 2. Call function & store answer

    cout << "Duplicate: " << result[0] << endl;  // 3. Print the two returned numbers
    cout << "Missing: " << result[1] << endl;

    return 0;
}