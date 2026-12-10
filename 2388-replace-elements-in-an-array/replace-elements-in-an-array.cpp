class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,vector<vector<int>>& operations) {
        unordered_map < int, int > mp;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for (int i = 0; i < operations.size(); i++) {
            int x = operations[i][0];
            int y = operations[i][1];

            auto it = mp.find(x);

            if( it != mp.end()){
                int idx = it->second;
                nums[idx] = y;
                mp.erase(it);
                mp[y] = idx;
            }
        }
        return nums;
    }
};

