class Solution {
public:
    int minDeletion(string s, int k) {
        
        int n = s.size();
        vector<int> freq(26,0);
        for(int i = 0 ;i  < n ; i++){
            char ch = s[i];
            freq[ch-'a']++;
        }
       
        int cnt  = 0;
        for(int i = 0 ; i < freq.size() ; i++){
            if(freq[i] > 0){
                cnt++;
            }
        }
        if(cnt <= k) return 0;
        
        int del = cnt-k;
        int ans= 0;
        sort(freq.begin(),freq.end());
        for(int i = 0 ; i< freq.size() ; i++){
            if(freq[i] > 0 && del > 0){
                del--;
                ans += freq[i];
                freq[i] = 0;
            }
        }
        return ans-del;
    }
};