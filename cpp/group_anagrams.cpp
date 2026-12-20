#include <vector>
#include <iostream>
#include <string>
#include <map>
#include <math.h>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        vector<int> alpha(26, 0);
        vector<vector<string>> ans;
        vector<int> used;
        vector<string> temp;
        int nb = 0;
        string s = "";
        string t = "";
        bool alr = false;
        
        for (int i = 0; i < strs.size(); i++) {
            alr = false;
            for (int already : used) {
                if (already == i) {
                    alr = true;
                }
            }
            if (alr == false) {
                used.push_back(i);
                temp.push_back(strs[i]);
                for (int j = 0; j < strs.size(); j++) {
                    if (strs[i] != strs[j] && strs[i].size() == strs[j].size()) {
                        s = strs[i];
                        t = strs[j];
                        for (int k = 0; k < s.size(); k++) {
                            alpha[s[k] - 'a']++;
                            alpha[t[k] - 'a']--;
                        }
                        for (int a : alpha) {
                            if (a == 0) {
                                nb++;
                            }
                        }
                        if (nb == 26) {
                            used.push_back(j);
                            temp.push_back(strs[j]);
                            nb = 0;
                        }
                        nb = 0;
                        for (int a = 0; a < alpha.size(); a++) {
                            alpha[a] = 0;
                        }
                    }
                }
                ans.push_back(temp);
                temp.resize(0);
            }
        }
        return ans;
    }
};

class SolutionOptimal {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> res;
        for (const auto& s : strs) {
            vector<int> count(26, 0);
            for (char c : s) {
                count[c - 'a']++;
            }
            string key = to_string(count[0]);
            for (int i = 1; i < 26; ++i) {
                key += ',' + to_string(count[i]);
            }
            res[key].push_back(s);
        }
        vector<vector<string>> result;
        for (const auto& pair : res) {
            result.push_back(pair.second);
        }
        return result;
    }
};


int main()
{
    Solution sol;
    vector<string> strs = { "","" };
    vector<vector<string>> ans = sol.groupAnagrams(strs);
    
    for (int i = 0; i < ans.size(); i++) {
        for (string j : ans[i]) {
            cout << j << " ";
        }
        cout << endl;
    }
}

