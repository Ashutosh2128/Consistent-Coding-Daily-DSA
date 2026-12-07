class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int food = 0;

        for(int i = 0; i < n; i++) {
            if(hamsters[i] != 'H') continue;

            if(i+1 < n && hamsters[i+1] == '.') {
                food++;
                i += 2;
            }
            else if(i-1 >= 0 && hamsters[i-1] == '.') food++;
            else return -1;
        }

        return food;
    }
};