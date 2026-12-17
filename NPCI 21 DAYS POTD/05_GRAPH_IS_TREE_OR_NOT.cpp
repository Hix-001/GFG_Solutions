// Date: 2026-12-17 | Problem: Graph is Tree or Not (GFG)
// Description: Check whether an undirected graph with possible self-loops and multiple edges is a valid tree using Disjoint Set Union (DSU).
// Medium

#include <vector>
#include <numeric>
using namespace std;

class Solution {
public:
    bool isTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;

        vector<int> parent(n);
        iota(parent.begin(), parent.end(), 0);
        vector<int> sz(n, 1);

        auto find = [&](auto& self, int x) -> int {
            if (parent[x] == x) return x;
            return parent[x] = self(self, parent[x]);
        };

        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int pu = find(find, u);
            int pv = find(find, v);

            if (pu == pv) return false;

            if (sz[pu] < sz[pv]) swap(pu, pv);
            parent[pv] = pu;
            sz[pu] += sz[pv];
        }

        return true;
    }
};