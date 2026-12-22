class Solution {
public:
    int clumsy(int n) {
        if(n == 1) return 1;
        if(n == 2) return 2;
        if(n == 3) return 6;

        int ans = n*(n-1)/(n-2);
        ans += (n-3);
        n -= 4;

        while(n >= 4){
            ans -= n*(n-1)/(n-2);
            ans += (n-3);
            n -= 4;
        }

        if(n == 3){
            ans -= 3*2/1;
        }else if(n == 2){
            ans -= 2*1;
        }else if(n ==1){
            ans -= 1;
        }

        return ans;

    }
};