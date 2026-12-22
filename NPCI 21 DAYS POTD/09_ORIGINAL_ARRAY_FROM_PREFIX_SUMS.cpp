// Date: 2026-12-21 | Problem: Original Array from Prefix Sums (GFG)
// Description: Reconstruct the original array from its prefix sum array by subtracting adjacent elements in reverse.
// Easy

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> decodeArray(vector<int>& presum) {
        for (int i = presum.size() - 1; i > 0; --i) {
            presum[i] -= presum[i - 1];
        }
        return presum;
    }
};