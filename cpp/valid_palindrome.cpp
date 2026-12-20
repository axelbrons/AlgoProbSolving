#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        s.erase(remove_if(s.begin(), s.end(), [](char c) { return (!isalpha(c) && !isdigit(c)); }), s.end());
        
        for (int i = 0; i < s.size(); i++) {
            if (tolower(s[i]) != tolower(s[s.size() - 1 - i])) {
                return false;
            }
        }
        return true;
    }
};

int main()
{
    Solution sol;
    cout << sol.isPalindrome("0P");
}

