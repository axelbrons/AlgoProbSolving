#include <string>
#include <iostream>
#include <vector>
using namespace std;

#define MAX_SIZE 1000


class Solution {
public:
    string convert(string s, int numRows) {
        vector<char> row(MAX_SIZE, ' ');

        vector<vector<char>> ans(MAX_SIZE, row);

        int i = 0;
        int k = 0;
        
        string realAns = "";
        
        if (numRows == 1) {
            return s;
        }

        while (i < s.length()) {
            for (int j = 0; j < numRows && i < s.length(); j++) {
                ans[j][k] = s[i];
                i++;
            }
            
            for (int m = 1; m < numRows-1 && i < s.length(); m++) {
                ans[numRows - 1 - m][k + m] = s[i];
                i++;   
            }
            k = k + numRows - 1;
     
        }
        while (realAns.length() < s.length()) {
            for (int i = 0; i < numRows; i++) {
                for (int j = 0; j < MAX_SIZE; j++) {
                    if (ans[i][j] != ' ') {
                        realAns.push_back(ans[i][j]);
                    }
                }
            }
        }

        return realAns;
        
    }

    void printVector(vector<vector<char>> ans, int numRows) {
        for (int i = 0; i < numRows; i++) {
            for (int j = 0; j < MAX_SIZE; j++) {
                cout << ans[i][j];
            }
            cout << endl;
        }
    }
};




int main()
{
    Solution sol;
    
    cout << sol.convert("Apalindromeisaword,phrase,number,orothersequenceofunitsthatcanbereadthesamewayineitherdirection,withgeneralallowancesforadjustmentstopunctuationandworddividers.", 55);
    
}

