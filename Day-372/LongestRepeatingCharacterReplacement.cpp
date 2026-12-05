class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();

        int maxReplace = INT_MIN;
        vector<int> freq(26, 0);

        int l = 0;
        int r = 0;
        freq[s[r] - 'A']++;

        while(r < n) {
            int totalFreq = 0;
            int maxFreq = 0;

            for(int it : freq) {
                maxFreq = max(it, maxFreq);
                totalFreq += it;
            }

            if(totalFreq - maxFreq <= k) {
                maxReplace = max(maxReplace, totalFreq);
                r++;
                if(r < n) freq[s[r] - 'A']++;
            }
            else freq[s[l++] - 'A']--;
        }

        return maxReplace;
    }
};