class Solution {
public:
    int secondHighest(string s) {
        char first = '/';
        char second  = '/';
        int i = 0;
        while(i<s.length()){
            if(s[i] >= '0' && s[i] <= '9'){
                if(s[i]>first){
                    second = first;
                    first = s[i];
                }
                else if (s[i] < first && s[i] > second) {
                    second = s[i];
               
                }
            }
            i++;
        }
        if (second == '/') {
            return -1;
        }
        return  second - '0';
        
    }
};