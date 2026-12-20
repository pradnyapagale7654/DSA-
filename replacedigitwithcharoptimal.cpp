#include <iostream>
#include <vector>
using namespace std;
class solution
{
public:
    string replacedigitswithchar(string s)
    {
        for (int i = 0; i < s.length(); i++)
        {
            if (isdigit(s[i]))
            {
                int num = s[i] - '0';  // convert the digit from char to int
                s[i] = s[i - 1] + num; // replace the digit with the corresponding character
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