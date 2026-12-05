class Solution {
public:
    string resultingString(string s) {
        int n = s.length();

        string ans = "";
        ans.push_back(s[0]);

        for(int i = 1; i < n; i++) {
            if(!ans.empty() && (abs(ans.back()-s[i]) == 1 || abs(ans.back()-s[i]) == 25)) ans.pop_back();
            else ans.push_back(s[i]);
        }

        return ans;
    }
};