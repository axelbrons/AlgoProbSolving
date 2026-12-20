#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_set>
#include <set>

using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans = {};
        int count = 0;

        //sort(nums.begin(), nums.end());
        vector<int> temp = {};
        // [-4 , -1 , -1 , 0 , 1 , 2]
        
        for (int i = 0; i < nums.size(); i++){
            for (int j = 0; j < nums.size(); j++) {
                for (int k = 0; k < nums.size(); k++) {
                    if (nums[i] + nums[j] + nums[k] == 0 && i != k && k != j && i != j) {
                        if (ans.size() != 0) {
                            for (int m = 0; m < ans.size(); m++) {
                                for (int n = 0; n < ans[0].size(); n++) {
                                    if (ans[m][n] == nums[i] || ans[m][n] == nums[j] || ans[m][n] == nums[k]) { //verify if same number in nums & ans to avoid same vector
                                        count++;
                                    } 
                                    else { count = 0; }
                                }
                                if (count == 3) {
                                    break;
                                }
                            }
                            if (count == 3) {
                                count = 0;
                                break;
                            }
                            ans.push_back({ nums[i],nums[j],nums[k] });
                        }
                        else{ ans.push_back({ nums[i],nums[j],nums[k] }); }
                    }
                }
            }
        }
        
        return ans;
    }
};

class Solution2 {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        int l = 0, r = nums.size() - 1,target;
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> verif;
        

        for (int i = 0; i < nums.size(); i++) {
            if (i == 0 || nums[i] != nums[i - 1]){
                l = i + 1;
                r = nums.size() - 1;
                target = -nums[i];

                while (l < r) {
                    if (i == r) { r--; }
                    if (i == l) { l++; }

                    if (nums[l] + nums[r] > target) {
                        r--;

                    }
                    else if (nums[l] + nums[r] < target) {
                        l++;

                    }
                    else if (nums[l] + nums[r] == target) {
                        if (ans.size() == 0 || !(ans[ans.size() - 1][0] == nums[i] && ans[ans.size() - 1][1] == nums[l] && ans[ans.size() - 1][2] == nums[r])) {
                            ans.push_back({ nums[i],nums[l],nums[r] });
                        }
                        r--;

                    }
                }
            }
            
            
        }
        return ans;
    }
};


int main()
{
    Solution2 sol;
    //vector<int> nums = { -1,0,1,2,-1,-4 };
    vector<int> nums = { 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0 };
    vector<vector<int>> ans = {};
    ans = sol.threeSum(nums);

    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[0].size(); j++) {
            cout << ans[i][j];
        }
        cout << endl;
    }
}

