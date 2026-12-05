class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxreach=0;
        for(int i=0;i<nums.size();i++){
            if(i>maxreach){
                return false;
            }
            maxreach=max(maxreach, i+nums[i]);

            //return true if the last index is reachable
            if(maxreach>=nums.size()-1){
                return true;
            }
        }
        return true;
    }
};