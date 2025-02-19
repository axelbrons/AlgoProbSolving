#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0,r = 0, ans = 0;
        unordered_set<int> set;
        vector<int> freq(26,0);

        while (r < s.size()) {
            if (set.empty()) {
                freq[s[r] - 65]++;
                set.insert(s[r]);
            }
            else if (set.count(s[r]) != 0) {
                freq[s[r] - 65]++;
                set.insert(s[r]);
            }
            else if(freq[s[r] - 65] != )
            r++;
        }
        return ans;
    }
};

int main()
{
    Solution sol; 
    cout << sol.characterReplacement("AABABBA", 1);
}