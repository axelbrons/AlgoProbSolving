#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int up = 0;
        int right = n - 1;
        int down = n - 1;
        int left = 0;
        int i = 0;
        int k = 0;
        int j = 0;
        vector<int> row(n, 0);
        vector<vector<int>> res(n,row);

        vector<int> temp = {};

        for (int i = 1; i <= n * n; i++) {
            temp.push_back(i);
        }
        
       

        

        while (i < temp.size()) {
            //up
            while (j <= right) {
                res[k].push_back(temp[i]);
                i++;
                j++;
            }
            up++;
            j = up;
            k++;

            //right
            while (j <= down) {
                res[k].push_back(temp[i]);
                i++;
                j++;
            }
            right--;
            j = right;
            k++;

            //down
            while (j >= left) {
                res[k].push_back(temp[i]);
                i++;
            }
            down--;
            j = down;
            k++;

            //left
            while (j >= up) {
                res[k].push_back(temp[i]);
                i++;
            }
            k++;
            left++;
            j = left;
            
        }
        return res;
    }
};


int main()
{
	Solution sol;
    int n = 3;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << sol.generateMatrix(3)[i][j];
        }
    }
    
}
