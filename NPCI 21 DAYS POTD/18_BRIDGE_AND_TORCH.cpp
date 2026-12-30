// Date: 2026-12-30 | Problem: Bridge and Torch (GFG)
// Description: Find the minimum total time for all people to cross a bridge using a single torch via greedy optimal pairing.
// Medium

#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
long long minTime(vector<int>& times) {
    sort(times.begin(), times.end());
    int n = times.size();
    long long totalTime = 0;
    
    while (n >= 4) {
        // Option 1: fastest (0) escorts slowest (n-1) and second slowest (n-2) individually
        long long opt1 = 2LL * times[0] + times[n - 2] + times[n - 1];
        // Option 2: fastest two (0, 1) cross, 0 returns, slowest two (n-2, n-1) cross, 1 returns
        long long opt2 = times[0] + 2LL * times[1] + times[n - 1];
        
        totalTime += min(opt1, opt2);
        n -= 2;
    }
    
    if (n == 3) {
        totalTime += times[0] + times[1] + times[2];
    } else if (n == 2) {
        totalTime += times[1];
    } else if (n == 1) {
        totalTime += times[0];
    }
    
    return totalTime;
}
};