class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n,0);

        prefix[0] = nums[0];
        for(int i = 1 ;i < n ;i++){
            prefix[i] = prefix[i-1]+nums[i];
        }

        int idx  = -1;
        long long ans = INT_MAX;
        for(int i = 0 ;i < n ;i++){
            int avg1 = prefix[i]/(i+1);
            int avg2 = (i == n-1) ? 0 : (prefix[n-1]-prefix[i])/(n-i-1);
            
            int check  = abs(avg1-avg2);
            if(check < ans){
                idx = i;
                ans = check;
            }
            
        }
        return idx;
    }
};