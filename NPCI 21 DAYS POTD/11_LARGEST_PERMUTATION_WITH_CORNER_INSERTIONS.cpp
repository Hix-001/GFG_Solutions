// Date: 2026-12-23 | Problem: Largest Permutation with Corner Insertions (GFG)
// Description: Construct the lexicographically largest array by inserting each element at either the front or the back of a deque.
// Easy

#include <vector>
#include <deque>
using namespace std;

class Solution {
public:
    vector<int> largestPermutation(vector<int>& arr) {
        if (arr.empty()) return {};

        deque<int> dq;
        dq.push_back(arr[0]);

        for (size_t i = 1; i < arr.size(); ++i) {
            if (arr[i] >= dq.front()) {
                dq.push_front(arr[i]);
            } else {
                dq.push_back(arr[i]);
            }
        }

        return vector<int>(dq.begin(), dq.end());
    }
};