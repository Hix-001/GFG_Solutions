// Date: 2027-01-01 | Problem: Split into Sorted Subsequences (GFG)
// Description: Find the minimum number of strictly decreasing subsequences required to partition the array using greedy tails and binary search.
// Medium

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
int minDecreasingSub(vector<int>& arr) {
    vector<int> tails;
    for (int x : arr) {
        auto it = upper_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) {
            tails.push_back(x);
        } else {
            *it = x;
        }
    }
    return static_cast<int>(tails.size());
}
};