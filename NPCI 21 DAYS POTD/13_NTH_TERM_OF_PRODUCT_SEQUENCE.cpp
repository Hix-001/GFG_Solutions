// Date: 2026-12-25 | Problem: Nth Term of Product Sequence (GFG)
// Description: Find the nth term of a sequence where each term is the product of the previous k terms modulo 10^9 + 7.
// Medium

#include <vector>
using namespace std;

class Solution {
public:
long long modPow(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return res;
}

int findNthTerm(int n, vector<int>& arr) {
    const long long MOD = 1e9 + 7;
    int k = arr.size();
    if (n < k) return arr[n] % MOD;
    
    vector<long long> window(k);
    long long prod = 1;
    for (int i = 0; i < k; ++i) {
        window[i] = arr[i] % MOD;
        prod = (prod * window[i]) % MOD;
    }
    
    if (n == k) return prod;
    
    for (int i = k; i < n; ++i) {
        int idx = i % k;
        long long oldest = window[idx];
        window[idx] = prod;
        long long nextProd = (prod * prod) % MOD;
        nextProd = (nextProd * modPow(oldest, MOD - 2, MOD)) % MOD;
        prod = nextProd;
    }
    
    return prod;
}
};