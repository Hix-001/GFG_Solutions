// Date: 2026-12-26 | Problem: Minimum Deques to Sort Array (GFG)
// Description: Find the minimum number of deques required to arrange distinct elements into a sorted array by partitioning their sorted-rank indices into V-shaped (decreasing then increasing) subsequences.
// Medium

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
int minDeques(vector<int>& arr) {
    int n = arr.size();
    vector<pair<int, int>> vals(n);
    for (int i = 0; i < n; ++i) {
        vals[i] = {arr[i], i};
    }
    
    sort(vals.begin(), vals.end());
    
    int deques = 1;
    int prevIdx = n;
    int dir = -1; // -1 for decreasing, 1 for increasing
    
    for (int i = 0; i < n; ++i) {
        int currIdx = vals[i].second;
        if (dir == -1) {
            if (currIdx < prevIdx) {
                prevIdx = currIdx;
            } else {
                dir = 1;
                prevIdx = currIdx;
            }
        } else {
            if (currIdx > prevIdx) {
                prevIdx = currIdx;
            } else {
                ++deques;
                dir = -1;
                prevIdx = currIdx;
            }
        }
    }
    
    return deques;
}
};