// Date: 2026-12-20 | Problem: Longest Common Substring (GFG)
// Description: Find the length of the longest common substring between two strings using space-optimized DP.
// Medium

#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
int longCommSubstr(string& s1, string& s2) {
    if (s1.empty() || s2.empty()) return 0;
    
    if (s1.size() < s2.size()) {
        swap(s1, s2);
    }
    
    int n = s1.size();
    int m = s2.size();
    vector<int> prev(m + 1, 0), curr(m + 1, 0);
    int maxLen = 0;
    
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= m; ++j) {
            if (s1[i - 1] == s2[j - 1]) {
                curr[j] = prev[j - 1] + 1;
                maxLen = max(maxLen, curr[j]);
            } else {
                curr[j] = 0;
            }
        }
        swap(prev, curr);
    }
    
    return maxLen;
}
};