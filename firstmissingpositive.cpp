#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class solution
{
public:
    int firstmissingpositive(vector<int> &nums)
    {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++)
        {
            mp[nums[i]]++;
        }
        for (int i = 1; i <= n; i++)
        {
            if (mp[i] == 0)
            {
                return i;
            }
        }
        return n + 1;
    }
};
int main()
{
    solution s;
    vector<int> nums = {3, 4, -1, 1};
    cout << s.firstmissingpositive(nums) << endl; // Output: 2
    return 0;
}