#include <iostream>
#include <unordered_map>
using namespace std;
class solution
{
public:
    string replacedigitswithchar(string s)
    {
        char arr[26];
        for (int i = 0; i < 26; i++)
        {
            arr[i] = 'a' + i;
        }

        // traverse the string and replace the digits with corresponding characters
        for (int i = 0; i < s.length(); i++)
        {
            if (isdigit(s[i]))
            {
                int num = s[i] - '0';     // convert the digit from char to int
                int idx = s[i - 1] - 'a'; // get the index of the character before the digit
                s[i] = arr[idx + num];
            }
        }

        return s;
    }
};
int main()
{
    solution s;
    string str = "a1c1e1";
    cout << s.replacedigitswithchar(str) << endl; // Output: abcdef
    return 0;
}