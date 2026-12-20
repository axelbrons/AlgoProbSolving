#include <iostream>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        set<int> list(nums.begin(), nums.end());
        set<int,greater<int>> memory;
        memory.insert(0);
        int count = 1;
        int i = 0;

        set<int>::iterator itr;
        for (itr = list.begin(); itr != list.end();itr++) {
            if (list.find(*itr - 1) == list.end()) {
                if (*next(memory.begin(),0) > nums.size() - count) {
                    return *next(memory.begin(), 0);
                }
                memory.insert(count);
                count = 1;
                i++;
            }
            else {
                count++;
                i++;
            }
        }
        memory.insert(count);
        return *next(memory.begin(),0);
    }
}; //I could use function map instead of another set memory to save time.


int main()
{
    Solution sol;
    vector<int> nums = { 400,4,200,1,3,2 };
    cout << sol.longestConsecutive(nums);
}
