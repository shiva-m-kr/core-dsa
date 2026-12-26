class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_map<int,int> mp;
        for(int i = 0 ;i < n ; i++){
            mp[bulbs[i]]++;
        }
        vector<int> ans;
        for(auto& [bulb, freq] : mp){
            if(freq% 2 != 0){
                ans.push_back(bulb);
            }
        }
        sort(ans.begin(),ans.end());

        return ans;
    }
};