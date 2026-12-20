#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) { //using bucket sort method
        map<int, int> freq;
        vector<int> ans;
        
        vector<vector<int>> bucket(nums.size() + 1);

        for (int i = 0; i < nums.size(); i++) {
            if (freq[nums[i]] != 0) {
                freq[nums[i]]++;
            }
            else {
                freq[nums[i]] = 1;
            }
        }
        
        for (const auto& a : freq) {
            bucket[a.second].push_back(a.first); 
        }

        for (int i = bucket.size()-1;i > 0 && ans.size() < k; i--) {
            for (int j = 0; j < bucket[i].size() && ans.size() < k; j++) {
                ans.push_back(bucket[i][j]);
            }
        }
        
        return ans;
    }
};


int main()
{
    Solution sol;
    vector<int> nums = { 1,3,1,1,2,2,2,2,4,4,4,4,4,4,4,4,4,4,4 };
    //vector<int> nums = { -1,-1 };
    vector<int> ans = sol.topKFrequent(nums, 3);
    for (int i : ans) {
        cout << i << " ";
    }
}
