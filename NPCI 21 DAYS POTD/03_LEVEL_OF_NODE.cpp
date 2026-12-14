// Date: 2026-12-15 | Problem: Level of Node (GFG)
// Description: Find the minimum number of edges from vertex 0 to vertex x using BFS.
// Medium

#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        if (x == 0) return 0;

        int V = adj.size();
        vector<bool> vis(V, false);
        queue<int> q;

        q.push(0);
        vis[0] = true;
        int level = 0;

        while (!q.empty()) {
            int sz = q.size();
            ++level;

            while (sz--) {
                int u = q.front();
                q.pop();

                for (int v : adj[u]) {
                    if (v == x) return level;
                    if (!vis[v]) {
                        vis[v] = true;
                        q.push(v);
                    }
                }
            }
        }

        return -1;
    }
};