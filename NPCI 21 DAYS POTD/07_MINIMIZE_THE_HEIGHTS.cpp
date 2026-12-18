// Date: 2026-12-19 | Problem: Minimize the Heights (GFG)
// Description: Find the minimum possible difference between the tallest and shortest towers after increasing or decreasing each by k without going negative.
// Medium

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int getMinDiff(vector<int>& arr, int k) {
        int n = arr.size();
        if (n <= 1) return 0;

        sort(arr.begin(), arr.end());

        int ans = arr[n - 1] - arr[0];
        int smallest = arr[0] + k;
        int largest = arr[n - 1] - k;

        for (int i = 0; i < n - 1; ++i) {
            if (arr[i + 1] - k < 0) continue;

            int minH = min(smallest, arr[i + 1] - k);
            int maxH = max(largest, arr[i] + k);
            ans = min(ans, maxH - minH);
        }

        return ans;
    }
};