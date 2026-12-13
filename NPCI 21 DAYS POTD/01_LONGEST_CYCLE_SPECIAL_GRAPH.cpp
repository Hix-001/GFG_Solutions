// Date: 2026-12-13 | Problem: Longest Cycle in Special Graph (GFG)
// Description: Find the maximum cycle length in a functional graph (out-degree <= 1).

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        // vis[i] stores the global step timestamp when node i was first visited
        vector<int> vis(n, 0);
        int maxLen = -1;
        int timer = 1;

        for (int i = 0; i < n; ++i) {
            if (vis[i] != 0) continue;

            int curr = i;
            int startTime = timer;

            // Traverse along the single outgoing edge iteratively
            while (curr != -1 && vis[curr] == 0) {
                vis[curr] = timer++;
                curr = adj[curr].empty() ? -1 : adj[curr][0];
            }

            // If we hit a node visited in the CURRENT traversal, a cycle is detected
            if (curr != -1 && vis[curr] >= startTime) {
                maxLen = max(maxLen, timer - vis[curr]);
            }
        }

        return maxLen;
    }
};