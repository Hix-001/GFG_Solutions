// Date: 2026-12-24 | Problem: Longest Equal Subarray with K Increments (GFG)
// Description: Find the longest contiguous subarray that can be made equal using at most k increments via sliding window and monotonic deque.
// Medium

#include <vector>
#include <deque>
#include <algorithm>
using namespace std;

class Solution {
public:
int longestEqualK(vector<int>& arr, int k) {
    int n = arr.size();
    deque<int> dq;
    long long windowSum = 0;
    int l = 0;
    int maxLen = 0;
    
    for (int r = 0; r < n; ++r) {
        windowSum += arr[r];
        
        while (!dq.empty() && arr[dq.back()] <= arr[r]) {
            dq.pop_back();
        }
        dq.push_back(r);
        
        while (l <= r && (1LL * arr[dq.front()] * (r - l + 1) - windowSum) > k) {
            windowSum -= arr[l];
            if (dq.front() == l) {
                dq.pop_front();
            }
            ++l;
        }
        
        maxLen = max(maxLen, r - l + 1);
    }
    
    return maxLen;
}
};