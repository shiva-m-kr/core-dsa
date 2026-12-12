class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxi = 1e5;
        long long mini = -1e5;
        
        sort(nums.rbegin() , nums.rend() , [](int a , int b){
            return abs(a) < abs(b);
        });

        long long one = nums[0];
        long long two = nums[1];
        long long three = nums[2];
        if((one == 0 && two == 0 )||(one == 0 && three == 0 ) || (three == 0 && two == 0 )) {
            return 0;
        }

        if((one > 0 && two > 0) || (one < 0 && two < 0)){
            three = maxi;
        }else if((one > 0 && two < 0) || (one < 0 && two > 0)){
            three = mini;
        }
    long long ans = one*two*three;

    return ans;
    }
};