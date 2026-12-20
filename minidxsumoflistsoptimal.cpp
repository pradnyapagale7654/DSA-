#include <iostream>
#include <unordered_map>
#include <vector>
#include <climits>
using namespace std;
class solution
{
public:
    vector<string> findRestaurant(vector<string> &list1, vector<string> &list2)
    {
        vector<string> ans;
        int n = list1.size();
        int m = list2.size();
        int minsum = INT_MAX;
        int sum;
        unordered_map<string, int> mp;
        for (int i = 0; i < n; i++)
        {
            mp[list1[i]] = i;
        }
        for (int i = 0; i < m; i++)
        {
            if (mp.find(list2[i]) != mp.end())
            {
                sum = i + mp[list2[i]];
                if (sum < minsum)
                {
                    ans.clear();
                    ans.push_back(list2[i]);
                    minsum = sum;
                }
                else if (sum == minsum)
                {
                    ans.push_back(list2[i]);
                }
            }
        }
        return ans;
    }
};
int main()
{
    solution s;
    vector<string> list1 = {"Shogun", "Tapioca Express", "Burger King", "KFC"};
    vector<string> list2 = {"Piatti", "The Grill at Torrey Pines", "Hungry Hunter Steakhouse", "Shogun"};
    vector<string> result = s.findRestaurant(list1, list2);
    for (const string &restaurant : result)
    {
        cout << restaurant << endl; // Output: Shogun
    }
    return 0;
}