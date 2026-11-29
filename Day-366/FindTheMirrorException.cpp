class Solution {
public:
    int reverse(int n) {
        int reverseDigit = 0;

        while(n) {
            int digit = n % 10;
            reverseDigit = reverseDigit * 10 + digit; 
            n /= 10;
        }

        return reverseDigit;
    }
    
    int findMirrorException(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int num : nums) freq[num]++;

        for(int num : nums) {
            if(!freq[reverse(num)]) return num;
        }

        return -1;
    }
};