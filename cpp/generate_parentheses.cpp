#include <iostream>
#include <stack>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:

    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string temp = "";
        vector<char> stk;
        int open = 0;
        int close = 0;
        int i = 0;
        int k = 0;
        
        while (stk.empty() || i < pow(n,2)) {
            while (stk.size() != 2*n) {
                if (open < n && (stk.size() < (2*n)-1)) {
                    stk.push_back('(');
                    
                    open++;
                }
                else {
                    stk.push_back(')');
                    
                    close++;
                }   
            }
            if (close == open && stk[stk.size()-1] != '(') {
                temp = "";
                for (int j = 0; j < stk.size(); j++) {
                    temp.push_back(stk[j]);
                }
                res.push_back(temp);
                k++;
            }

            while (stk[stk.size() - 1] != '(') {
                stk.pop_back();
                close--;
            }
            stk[stk.size() - 1] = ')';
            close++;
            open--;
            i++;
            if (stk.size() == 3 && stk[1] == ')' && stk[2] == ')') { break; }
        }
        
        return res;
    }
};

class Solution2 {
public:

    void backtrack(int open, int close, int n, string& stack, vector<string>& res) {
        if (open == close && close == n) {
            res.push_back(stack);
            return;
        }
        if (open < n) {
            stack.push_back('(');
           
            backtrack(open+1, close, n, stack, res);
            stack.pop_back();
        }
        if (open > close) {
            stack.push_back(')');
            
            backtrack(open, close+1, n, stack, res);
            stack.pop_back();
        }
        
        
    }

    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string stack;
        backtrack(0, 0, n, stack, res);
        return res;
    }
};

int main()
{
    Solution2 sol;
    vector<string> ans = sol.generateParenthesis(4);
    for (string s : ans) {
        cout << s << endl;
    }
}
