#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0, r = matrix.size() - 1, m, row = 0;

        if (matrix.size() != 1) {
            while (l != r - 1) {
                m = l + ((r - l) / 2);
                if (matrix[m][0] < target) { l = m; }
                else if (matrix[m][0] > target) { r = m; }
                else { return true; }
            }
            if (matrix[r][0] <= target) { row = r; }
            else { row = l; }
        }

        l = 0, r = matrix[row].size() - 1;

        while (l <= r) {
            m = l + ((r - l) / 2);
            if (matrix[row][m] < target) { l = m + 1; }
            else if (matrix[row][m] > target) { r = m - 1; }
            else { return true; }
        }
        return false;
    }
};
int main()
{
    Solution sol;
    vector<vector<int>> matrix = { {1},{3} };
    cout << sol.searchMatrix(matrix, 3);
}
