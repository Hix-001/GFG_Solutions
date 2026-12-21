// Date: 2026-12-22 | Problem: Total Point Counts from Intervals (GFG)
// Description: Compute the total count at each point after range additions using a difference array and prefix sums.
// Easy

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> pointCounts(int n, vector<vector<int>>& intervals) {
        vector<int> diff(n + 1, 0);

        for (const auto& interval : intervals) {
            int l = interval[0];
            int r = interval[1];
            int count = interval[2];
            diff[l] += count;
            diff[r + 1] -= count;
        }

        vector<int> res(n, 0);
        int curr = 0;
        for (int i = 0; i < n; ++i) {
            curr += diff[i];
            res[i] = curr;
        }

        return res;
    }
};