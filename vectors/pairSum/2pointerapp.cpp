//sorted vector of int and choose pair whose sum is equivalent of the target

#include <iostream>
#include <vector>

using namespace std;

vector <int> pairsum(vector <int> arr,int t)
{
    int st = 0, end = arr.size() -1,currSum = 0;

    vector<int> ans;

    while (st < end)
    {   currSum = arr[st] + arr[end];
        if (currSum == t)
        {
            ans.push_back(st);
            ans.push_back(end);
            return ans;
        } 
        else if (currSum > t){
            end --;
        }
        else{
            st ++;
        }
    }

    return ans;
}

int main()
{
    vector <int> vec {2,7,11,15};
    int target = 18;

    vector <int> ans = pairsum(vec,target);
    cout << ans[0]<< " , " << ans[1];
    return 0;
}