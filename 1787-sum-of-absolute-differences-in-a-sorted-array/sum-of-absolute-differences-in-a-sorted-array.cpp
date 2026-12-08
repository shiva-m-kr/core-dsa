class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref(n,0);
        vector<int> res(n,0);
        pref[0] = nums[0];
        for(int i = 1 ; i < n ;i++){
            pref[i] = pref[i-1] + nums[i];
        }

        for(int i =0 ;i < n ; i++){
            long long leftsum = (i == 0 ) ? 0 : abs(pref[i-1] - nums[i]*i);
            long long rightsum = (i == n-1) ? 0 :(pref[n-1]-pref[i]) - 1LL*nums[i]*(n-i-1);
    

            int x = leftsum + rightsum;

            res[i] = x;
        }
        return res;
    }
};