class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        int minjump=0;
        int maxreach=0;
        int currenthead=0;

        for(int i=0;i<n-1;i++){
            maxreach=max(maxreach, i+nums[i]);

            if(i==currenthead){
                minjump++;
                currenthead=maxreach;
            }
        }
        return minjump;
    }
};