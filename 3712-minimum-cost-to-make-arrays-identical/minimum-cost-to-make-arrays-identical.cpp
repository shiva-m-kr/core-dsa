class Solution {
public:
    long long minCost(vector<int>& arr, vector<int>& brr, long long k) {
        long op1 = 0;
        long op2 = k;
        int n = arr.size();
        for(int i = 0 ; i < n ; i++){
            long diff = brr[i]-arr[i];
            op1 += abs(diff);
        }
        sort(arr.begin(),arr.end());
        sort(brr.begin(),brr.end());
        for(int i = 0 ; i < n ; i++){
            long diff = brr[i]-arr[i];
            op2 += abs(diff);
        }
        return min(op1,op2);
    }
};