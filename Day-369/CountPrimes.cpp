class Solution {
public:
    int sieveOfEratosthenes(int n) {
        vector<bool> prime(n, true);
        prime[0] = prime[1] = false;

        int count = 0;
        for(int i = 2; i < n; i++) {
            if(prime[i]) {
                count++;

                int j = i*2;
                while(j < n) {
                    prime[j] = false;
                    j += i;
                }
            }
        }

        return count;
    }

    int countPrimes(int n) {
        if(n == 0 || n == 1 || n == 2) return 0;

        return sieveOfEratosthenes(n);
    }
};










// class Solution {
// public:
//     bool isPrime(int n) {
//         for(int i = 2; i <= sqrt(n); i++) if(n % i == 0) return false;
//         return true;
//     }

//     int countPrimes(int n) {
//         if(n == 1 || n == 2) return 0;

//         int count = 0;

//         for(int i = 2; i < n; i++) if(isPrime(i)) count++;

//         return count;
//     }
// };













// class Solution {
// public:
//     bool isPrime(int n) {
//         for(int i = 2; i < n; i++) if(n % i == 0) return false;
//         return true;
//     }

//     int countPrimes(int n) {
//         if(n == 1 || n == 2) return 0;

//         int count = 0;

//         for(int i = 2; i < n; i++) if(isPrime(i)) count++;

//         return count;
//     }
// };