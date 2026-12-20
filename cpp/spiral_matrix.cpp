#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res = {};
        int up = 0;
        int i = 0;
        int right = matrix[0].size() - 1;
        int left = 0;
        int down = matrix.size() - 1;

        while (res.size()<matrix.size()*matrix[0].size()) {

            //up
            while (i <= right) {
                res.push_back(matrix[up][i]);
                i++;
            }
            up++;
            i = up;

            if (res.size() == matrix.size() * matrix[0].size()) { break; }
            //right
            while (i <= down) {
                res.push_back(matrix[i][right]);
                i++;
            }
            right--;
            i = right;

            if (res.size() == matrix.size() * matrix[0].size()) { break; }
            //down
            while (i >= left) {
                res.push_back(matrix[down][i]);
                i--;
            }
            down--;
            i = down;

            if (res.size() == matrix.size() * matrix[0].size()) { break; }
            //left
            while (i >= up) {
                res.push_back(matrix[i][left]);
                i--;
            }
            left++;
            i = up;
            
            
        }
        return res;
        

    }
};

int main()
{
    Solution sol;
    vector<vector<int>> matrix = { {1,2,3,4},{5,6,7,8},{9,10,11,12} };
    vector<int> res = sol.spiralOrder(matrix);
    for (int a : res) {
        cout << a << endl;
    }
}
