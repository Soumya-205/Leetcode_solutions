class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //sort it by start time
        sort(intervals.begin(), intervals.end());
        int n=intervals.size();
        //create a ans vector
        vector<vector<int>> ans;

        for(int i=0;i<n;i++){
            //instead of comparing the current interval with next, do comparison between current and previous from ans
            if(ans.empty() || ans.back()[1]<intervals[i][0]){
                ans.push_back(intervals[i]);
            }
            else{
                ans.back()[1]=max(intervals[i][1], ans.back()[1]);
            }
        }
        return ans;
    }
};