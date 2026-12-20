#include <iostream>
#include <vector>
#include <climits>
using namespace std;
class solution
{
public:
    vector<string> findRestaurant(vector<string> &list1, vector<string> &list2)
    {
        int n = list1.size();
        int m = list2.size();
        vector<string> ans;
        int minsum = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (list1[i] == list2[j])
                {
                    if (i + j <= minsum)
                    {
                        if (i + j < minsum)
                        {
                            ans.clear(); // clear the previous results if we found a smaller index sum
                        }
                        ans.push_back(list1[i]);
                    }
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