#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:

	bool isInv(char real, char inv) {
		if (real == '(' && inv == ')') {
			return true;
		}
		if (real == '{' && inv == '}') {
			return true;
		}
		if (real == '[' && inv == ']') {
			return true;
		}
		return false;
	}

	bool isValid(string s) {

		int temp = 0;
		for (char k : s) {
			if (k == '[' || k == '{' || k == '(') {
				temp++;
			}
		}
		if (2 * temp != s.length()) { return false; }

		vector<char> stack = {};
		for (int i = 0; i < s.length(); i++) {
			if (s[i] == '(' or s[i] == '{' or s[i] == '[') {
				stack.push_back(s[i]);
			}
			else if ((s[i] == ')' or s[i] == '}' or s[i] == ']')) {
				if (!(stack.empty())) {
					if (isInv(stack[stack.size() - 1], s[i])) {
						stack.pop_back();
					}
					else {
						return false;
					}
				}
				else { return false; }
			}
		}
		return true;
	}
};


int main()
{
	Solution sol;
	//cout << sol.isValid("(([]){})");
	//cout << sol.isValid("()");
	//cout << sol.isValid("()[]{}");
	//cout << sol.isValid("(]");
	//cout << sol.isValid("([]))");
	//cout << sol.isValid("[({])}");
}
