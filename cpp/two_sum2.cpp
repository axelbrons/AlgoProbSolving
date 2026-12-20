#include <iostream>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l = 0, r = numbers.size() - 1;

        while (l <= r) {
            if (numbers[l] + numbers[r] < target) {
                l++;
            }
            else if (numbers[l] + numbers[r] > target) {
                r--;
            }
            else if (numbers[l] + numbers[r] == target) {
                return { l + 1, r + 1 };
            }
        }

        return { l + 1, r + 1 };
    }
};

int main()
{
    Solution sol;
    vector<int> numbers = { 2,7,11,15 };
    int target = 18;
    vector<int> ans = sol.twoSum(numbers, target);
    for (int i : ans) {
        cout << i << " ";
    }
}
