// Date: 2026-12-28 | Problem: Sum of Subarray Ranges (GFG)
// Description: Compute the sum of (max - min) across all non-empty subarrays using monotonic stacks.
// Medium

#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    long long subarrayRanges(vector<int>& arr) {
        int n = arr.size();
        long long total = 0;
        stack<int> st;

        // Contribution of each element as the maximum
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || arr[st.top()] <= arr[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                long long count = 1LL * (mid - left) * (i - mid);
                total += count * arr[mid];
            }
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Contribution of each element as the minimum
        for (int i = 0; i <= n; ++i) {
            while (!st.empty() && (i == n || arr[st.top()] >= arr[i])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                long long count = 1LL * (mid - left) * (i - mid);
                total -= count * arr[mid];
            }
            st.push(i);
        }

        return total;
    }
};