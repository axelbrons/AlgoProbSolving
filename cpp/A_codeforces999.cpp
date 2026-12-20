#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    vector<int> ans;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> odd;
        vector<int> even;

        int num;
        while (n--) {
            cin >> num;
            if (num & 1) { odd.push_back(num); }
            if (!(num & 1)) { even.push_back(num); }
        }
        
        even.insert(even.end(), odd.begin(), odd.end());
        int points = 0;
        int s = 0;
        
        for (int i = 0; i < even.size(); i++) {
            s += even[i];
            if (!(s & 1)) {
                points++;
                while (!(s & 1)) {
                    s /= 2;
                }
            }
            

        }
        ans.push_back(points);
        even.clear();
        s = 0;
        points = 0;
    }

    for (int j : ans) {
        cout << j << endl;
    }

}

