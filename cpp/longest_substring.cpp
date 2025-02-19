#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) { return 0; }
        int r = 0, ans = 0, l = 0;
        unordered_set<char> substring;

        while (r < s.size()) {   
            if(!substring.count(s[r])){
                substring.insert(s[r]);
            }
            else {
                r--;
                substring.erase(s[l]);
                l++;
            }
            r++;
            ans = max<const int>(ans, substring.size());
        }
        return ans;
    }
};

class SolutionOptimal {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int l = 0, res = 0;

        for (int r = 0; r < s.size(); r++) {
            if (mp.find(s[r]) != mp.end()) {
                l = max(mp[s[r]] + 1, l);
            }
            mp[s[r]] = r;
            res = max(res, r - l + 1);
        }
        return res;
        
    }
};

int main()
{
    Solution sol;
    cout << sol.lengthOfLongestSubstring("pwwkew");
}