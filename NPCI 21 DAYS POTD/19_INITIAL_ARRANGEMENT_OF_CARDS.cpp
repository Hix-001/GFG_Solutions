// Date: 2026-12-31 | Problem: Initial Arrangement of Cards (GFG)
// Description: Find the unique initial card arrangement of size n using a Fenwick Tree with binary lifting.
// Medium

#include <vector>
using namespace std;

class Solution {
public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            bit[i] += 1;
            int parent = i + (i & -i);
            if (parent <= n) {
                bit[parent] += bit[i];
            }
        }

        int maxPow = 1;
        while ((maxPow << 1) <= n) {
            maxPow <<= 1;
        }

        vector<int> res(n);
        int cur = 0;

        for (int k = 1; k <= n; ++k) {
            int rem = n - k + 1;
            cur = (cur + k) % rem;
            int target = cur + 1;

            int idx = 0;
            for (int step = maxPow; step > 0; step >>= 1) {
                if (idx + step <= n && bit[idx + step] < target) {
                    target -= bit[idx + step];
                    idx += step;
                }
            }
            int pos = idx + 1;
            res[pos - 1] = k;

            for (int j = pos; j <= n; j += j & -j) {
                bit[j] -= 1;
            }
        }

        return res;
    }
};