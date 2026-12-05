class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int i = 0;
        int res = INT_MAX;
        while(i<n){
            if(s[i] == s[n - i - 1]) return i;
            i++;   
        }
        return -1;
    }
};