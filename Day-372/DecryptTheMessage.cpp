class Solution {
public:
    string decryptMessage(string s) {
        int n = s.length();
        string ans = "";
        
        int l = 0;
        int r = 0;

        while(r < n) {
            if(s[r] == '#') {
                string num = "";
                int i = r+1;
                while(i < n && s[i] != ' ') num += s[i++];
                int backward = stoi(num) % 26;

                while(l < r) {
                    // s[l] = (s[l] - 'a' - backward) + 26 + 'a'; // this will not work for greater 26 we need to do %26 every time
                    ans += (s[l] - 'a' - backward + 26) % 26 + 'a';
                    l++;
                }

                ans += ' ';
                l = i+1;
                r = i;
            }

            r++;
        }

        ans.pop_back(); // removing last space
        return ans;
    }
};