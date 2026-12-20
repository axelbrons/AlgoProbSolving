#include <iostream>
#include <string>
#include <string_view>
#include <bitset>

using namespace std;

class Solution {
public:
    unsigned long long factorial(int m) {
        long long fact = 1;

        if (m == 0) { return 1; }
        for (int i = 1; i <= m; i++) {
            fact *= i;

        }
        return fact;
    }

    unsigned long long climbStairs(int n) {

        unsigned long long res = 0;
        int k = 0;

        while (k <= n) {

            /*
            for (int i = 1; i <= n-k; i++) {
                res = res + (n * i / (((n-k)*i) * k * i));
            }*/
            
            res += factorial(n) / (factorial(n - k) * factorial(k));
            n--;
            k++;
        }

        return res;
    }
};
int main()
{
    Solution sol;
    cout << sol.climbStairs(40)<< endl;
    

    return 0;
} 


