class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n = intervals.size();

        int cnt  =0;
       
        int y = intervals[0][1];

        for(int i = 1 ;i < n ; i++){
            if(intervals[i][0] < y){
                cnt++;
                y = min(y, intervals[i][1]);
            }else{
                y = intervals[i][1];
            }
        }
        return cnt;
    }
};