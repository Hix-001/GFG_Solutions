// Date: 2026-12-27 | Problem: Lexicographically Largest Bitonic Sequence (GFG)
// Description: Construct the lexicographically largest bitonic sequence of length n within [l, r] by placing the peak as early as possible.
// Easy

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> bitonicArray(int n, int l, int r) {
        if (n < 3 || r <= l || n > 2LL * (r - l) + 1) {
            return {-1};
        }

        int p = max(1, n - 1 - (r - l));
        vector<int> res(n);

        for (int i = 0; i <= p; ++i) {
            res[i] = r - (p - i);
        }

        for (int i = p + 1; i < n; ++i) {
            res[i] = r - (i - p);
        }

        return res;
    }
};