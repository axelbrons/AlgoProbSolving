#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = 0;
        int k = 0;
        int i = 0;
        int count = 0;

        while (i < haystack.size()) {
            if (k < needle.size()) {
                if (haystack[i] == needle[k]) {
                    if (count == 0) { n = i; }
                    count++;
                    k++;
                    i++;
                }
                else {
                    if (count == 0) { i++; }
                    else { i = n + 1; }
                    count = 0;
                    k = 0;
                    n = 0;

                }
            }
            else {
                break;
            }


        }
        if (count == needle.size()) {
            return n;
        }
        return -1;

    }
};

int main()
{
    Solution sol;
    cout << sol.strStr("leetcode","leeto");
}

