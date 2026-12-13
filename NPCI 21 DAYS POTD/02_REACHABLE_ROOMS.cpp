// Date: 2026-12-14 | Problem: Reachable Rooms (GFG)
// Description: Count vertices reachable from every other vertex using Kosaraju's SCC logic.
//Hard

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
int reachableRooms(int n, vector<vector<int>>& gates) {
    // 1-indexed graph: adj for original edges, rev for reversed edges
    vector<vector<int>> adj(n + 1), rev(n + 1);
    for (const auto& edge : gates) {
        adj[edge[0]].push_back(edge[1]);
        rev[edge[1]].push_back(edge[0]);
    }
    
    // Step 1: Find the last finished vertex on the reversed graph
    // (Equivalent to finding a vertex in the sink SCC of the original graph)
    vector<bool> vis(n + 1, false);
    int candidate = -1;
    
    auto dfs1 = [&](auto& self, int u) -> void {
        vis[u] = true;
        for (int v : rev[u]) {
            if (!vis[v]) self(self, v);
        }
        candidate = u;
    };
    
    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) dfs1(dfs1, i);
    }
    
    // Step 2: Verify that 'candidate' can reach all nodes in the reversed graph
    // (Meaning all nodes can reach 'candidate' in the original graph)
    fill(vis.begin(), vis.end(), false);
    int reachedCount = 0;
    
    auto dfs2 = [&](auto& self, int u) -> void {
        vis[u] = true;
        ++reachedCount;
        for (int v : rev[u]) {
            if (!vis[v]) self(self, v);
        }
    };
    
    dfs2(dfs2, candidate);
    if (reachedCount != n) return 0;
    
    // Step 3: Count all nodes in the same SCC as 'candidate'
    // (Nodes reachable from 'candidate' in the original graph are mutually reachable)
    fill(vis.begin(), vis.end(), false);
    int sccSize = 0;
    
    auto dfs3 = [&](auto& self, int u) -> void {
        vis[u] = true;
        ++sccSize;
        for (int v : adj[u]) {
            if (!vis[v]) self(self, v);
        }
    };
    
    dfs3(dfs3, candidate);
    return sccSize;
}
};