#include <iostream>
#include <stack>
#include <algorithm>
using namespace std;
class solution
{
public:
    string decodestring(string s)
    {
        int n = s.length();
        stack<char> st;
        for (int i = 0; i < n; i++)
        {
            if (s[i] != ']')
            {
                st.push(s[i]);
            }
            else
            {
                string temp = "";
                while (!st.empty() && st.top() != '[')
                {
                    temp = st.top() + temp;
                    st.pop();
                }
                st.pop();        // pop the '['
                string num = ""; // to store the number string as what if 12 2 digits
                while (!st.empty() && st.top() >= '0' && st.top() <= '9')
                {
                    num = st.top() + num;
                    st.pop();
                }
                int count = stoi(num); // convert string to integer
                string repeated = "";
                for (int i = 0; i < count; i++)
                {
                    repeated += temp; // repeat the string temp count times
                }
                // push the repeated string back to stack
                for (char c : repeated)
                {
                    st.push(c);
                }
            }
        }
        string result = "";
        while (!st.empty())
        {
            result = st.top() + result;
            st.pop();
        }
        return result;
    }
};
int main()
{
    solution s;
    string str = "3[a2[c]]";
    cout << s.decodestring(str) << endl; // Output: accaccacc
    return 0;
}