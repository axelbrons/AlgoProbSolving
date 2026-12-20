#include <iostream>
#include <vector>
#include <string>
#include <map>

using namespace std;

class Solution {
public:
    vector<string> letterCombinations(string digits) {
        
        vector<string> temp = {};
        int size = 1;
        int nb = 0;
        int line = 0;
        int k = 0;
        int row = 0;
        int letterChange = 0;
        int nb2 = 0;
        int g = 0;

        if (digits.size() == 0) {
            return temp;
        }

        map<char, string> data = { {'2',"abc"},{'3',"def"},{'4',"ghi"},{'5',"jkl"},{'6',"mno"},{'7',"pqrs"},{'8',"tuv"}, {'9',"wxyz"} };

        for (char a : digits) {
            temp.push_back(data[a]);
        }        

        for (int j = 0; j < temp.size(); j++) {
            size = size * temp[j].size();
        }
        nb = pow(temp[temp.size()-1].size(), temp.size() - 1);
        
        nb2 = nb;
        g = (temp.size() - 1);
        vector<string> ans(size, "");


        while (row < temp.size()) {
            while (letterChange < size / pow(temp[temp.size() - 1].size(), g)) { //problem here, we shouldn't use the last one for the test
                while (line < nb * (letterChange + 1)) {
                    ans[line].push_back(temp[row][k]);
                    line++;
                }
                k++;
                if (k >= temp[row].size()) {
                    k = 0;
                }
                letterChange++;
            }
            g--;
            nb /= temp[row].size();
            letterChange = 0;
            line = 0;
            k = 0;
            row++;
        }
        
        

        return ans;
    }
};

int main()
{
    Solution sol;
    vector<string> ans = sol.letterCombinations("92"); //92 , 293, 239(overflow)
    for (string a : ans) {
        cout << a << endl;
    }
    
}

