class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        ans += s[0];
        for(int i=1; i<s.length(); i++){
            if(!ans.empty() && (abs(ans.back() - s[i])%24) == 1) ans.pop_back();
            else ans += s[i];
        }
        return ans;
    }
};