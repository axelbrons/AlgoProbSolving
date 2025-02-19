#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        if (h == piles.size()) { return *max_element(piles.begin(), piles.end()); }        
        int l = 1, r = *max_element(piles.begin(), piles.end()), m, ans;

        while (l <= r) {
            m = l + ((r - l) / 2);
                       
            long long totalTime = 0;

            for (float p : piles) {
                totalTime += ceil((static_cast<double>(p) / ((double)m)));                                
            }            

            if (totalTime <= h) {
                r = m - 1;
                ans = m;
            }
            else{
                l = m + 1;
            }            
        }
        return ans;
    }
};

int main()
{
    Solution sol; 
    vector<int> piles = { 1,1,1,999999999 };
    cout << sol.minEatingSpeed(piles, 10);
}
