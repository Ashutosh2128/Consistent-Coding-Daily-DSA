class Solution {
public:
    int mod = 1e9 + 7;
    
    long long power(long long a, long long b) {
        long long res = 1;
        
        while(b) {
            if(b % 2) res = (res * a) % mod;

            a = (a * a) % mod;
            b /= 2;
        }

        return res;
    }
    
    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n-k)) % mod;
    }
};