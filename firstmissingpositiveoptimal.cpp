#include <iostream>
#include <vector>
using namespace std;
class solution
{
public:
    int firstmissingpositive(vector<int> &nums)
    {
        int n = nums.size();
        int i = 0;
        int j = n - 1;
        // Step 1: Place each positive number at its correct index
        while (i <= j)
        {
            if (nums[i] > 0 && nums[i] <= n && nums[nums[i] - 1] != nums[i])
            {
                swap(nums[i], nums[nums[i] - 1]);
            }
            else
            {
                i++;
            }
        }
        // Step 2: Find the first missing positive number
        for (int i = 0; i < n; i++)
        {
            if (nums[i] != i + 1)
            {
                return i + 1;
            }
        }
        return n + 1; // If all positive numbers from 1 to n are present, return n + 1
    }
};
int main()
{
    solution s;
    vector<int> nums = {3, 4, -1, 1};
    cout << s.firstmissingpositive(nums) << endl; // Output: 2
    return 0;
}