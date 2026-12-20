#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        int k = 0;
        for (int i = 0; i < s.size(); i++) {
            for (int j = 0; j < t.size(); j++) {
                if (s[i] == t[j]) {
                    t.erase(t.begin() + j);
                    k++;
                    break;
                }
            }
        }
        if (t.empty() && k == s.size()) { return true; }
        else { return false; }
        return false;
    }
};

class SolutionOptimal {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        vector<int> count(26, 0);
        for (int i = 0; i < s.length(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for (int val : count) {
            if (val != 0) {
                return false;
            }
        }
        return true;
    }
};

int main()
{
    SolutionOptimal sol;
    cout << sol.isAnagram("anadgram", "nagsaram");
}
