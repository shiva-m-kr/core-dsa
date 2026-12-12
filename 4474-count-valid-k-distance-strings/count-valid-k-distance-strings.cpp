class Solution {
public:
    int countValidStrings(int n, int k) {
        long long mod = 1e9+7;
        long long ans = 1;
        int x = 26;
        int i = 0;
        vector<bool> check(n, true);
        for(int i = 0 ; i < k ; i++){
            int j = i;
            int cnt = 26;
            while(j < n){
                if(check[j]){
                    ans = (ans * cnt) % mod;
                    cnt = 25;
                    check[j] = false;
                }
                j += k;
            }
        }
        return ans;
    }
};