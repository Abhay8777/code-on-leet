class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i<n; i++){
            sum+=nums[i];
        }
        long long LS = 0;
        long long RS = 0;
        int result = INT_MAX;
        int idx = -1;
        for(int i = 0; i<n; i++){
            LS+=nums[i];
            RS =  sum-LS;
            int n1 = i+1;
            int R = n-n1;
            long long avgls = LS/n1;
            long long avgrs = (i==n-1) ? 0 : RS/R;
            int diff = abs(avgls - avgrs);
            if(result>diff){
                result = diff;
                idx = i;
            }
        }
        return idx;
    }
};