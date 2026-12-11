class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> st;
        for(auto x : nums){
            st.insert(x);
        }
        for(int i = 0 ; i < n ;i++){
           
            string s = to_string(nums[i]);

            reverse(s.begin(),s.end());

            int x = stoi(s);

            if(st.find(x) == st.end()){
                return nums[i];
            }
        }
        return -1;
    }
};