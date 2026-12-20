#include <iostream>
#include <stack>
#include <vector>
#include <string>

using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        int n1;
        int n2;
        int newVal;

        for (string i : tokens) {
            if (i != "-" && i != "+" && i != "/" && i != "*") {
                stk.push(stoi(i));
            }
            else {
                n1 = stk.top();
                stk.pop();
                n2 = stk.top();
                stk.pop();
                if (i == "-") { newVal = n2 - n1; }
                if (i == "+") { newVal = n2 + n1; }
                if (i == "/") { newVal = n2 / n1; }
                if (i == "*") { newVal = n2 * n1; }
                stk.push(newVal);
            }
        }
        return stk.top();
    }
};

int main() //RPM : Reverse Polish Notation
{
    Solution sol;
    vector<string> tokens = { "10","6","9","3","+","-11","*","/","*","17","+","5","+" };
    cout << sol.evalRPN(tokens);
}
