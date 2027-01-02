// Date: 2027-01-02 | Problem: Subarrays with Max in Range (GFG)
// Description: Count subarrays whose maximum element lies in [l, r] using a single-pass boundary tracking approach.
// Medium

#include <vector>
using namespace std;

class Solution {
public:
    long long countSubarrays(vector<int>& arr, int l, int r) {
        long long total = 0;
        int lastInvalid = -1; // Last index where arr[i] > r
        int lastValid = -1;   // Last index where l <= arr[i] <= r

        for (int i = 0; i < static_cast<int>(arr.size()); ++i) {
            if (arr[i] > r) {
                lastInvalid = i;
                lastValid = -1;
            } else if (arr[i] >= l) {
                lastValid = i;
            }

            if (lastValid != -1) {
                total += (lastValid - lastInvalid);
            }
        }

        return total;
    }
};