// Date: 2026-12-16 | Problem: Euler Circuit and Path (GFG)
// Description: Determine if an undirected graph contains an Eulerian Circuit (2), Path (1), or neither (0).
// Medium

#include <vector>
using namespace std;

class Solution {
public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        int start = -1;
        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        if (start == -1) return 2;

        vector<bool> vis(V, false);
        auto dfs = [&](auto& self, int u) -> void {
            vis[u] = true;
            for (int v : adj[u]) {
                if (!vis[v]) self(self, v);
            }
        };

        dfs(dfs, start);

        int oddDegreeCount = 0;
        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty() && !vis[i]) return 0;
            if (adj[i].size() & 1) ++oddDegreeCount;
        }

        if (oddDegreeCount == 0) return 2;
        if (oddDegreeCount == 2) return 1;
        return 0;
    }
};