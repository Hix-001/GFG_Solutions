// Date: 2026-12-29 | Problem: Minimum Subsets with Distinct (GFG)
// Description: Find the minimum number of subsets with distinct elements by computing the maximum element frequency.
// Easy

#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int, int> freq;
        freq.reserve(arr.size());

        int maxFreq = 0;
        for (int num : arr) {
            maxFreq = max(maxFreq, ++freq[num]);
        }

        return maxFreq;
    }
};