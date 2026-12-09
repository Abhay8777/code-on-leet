class Solution {
public:
    int minimumBuckets(string ham) {
        int res = 0;
        int n = ham.size();
        int added = 0;

        for (int i = 0; i < n; i++){
            if (ham[i] == 'H'){
                if (added && added == i - 1){
                    continue;
                }
                // check right 
                if (i < n - 1 && ham[i + 1] == '.'){ 
                    added = i + 1; // to be used for the next i + 2 hamster.. (if exists)
                    res++; 
                }
                // check left
                else if (i > 0 && ham[i - 1] == '.'){
                    res++;
                }
                else return -1;
            }
        }
        return res;
    }
};