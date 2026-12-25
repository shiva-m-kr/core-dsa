class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {

        int n = heights.size();
        long long ans = 0;

        for(int idx = 0; idx < n; idx++){

            vector<int> temp = heights;

           
            for(int i = idx - 1; i >= 0; i--){
                temp[i] = min(temp[i], temp[i+1]);
            }

            
            for(int i = idx + 1; i < n; i++){
                temp[i] = min(temp[i], temp[i-1]);
            }

           
            long long sum = 0;

            for(int x : temp){
                sum += x;
            }

            ans = max(ans, sum);
        }

        return ans;
    }
};