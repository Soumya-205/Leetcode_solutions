class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(), nums.end());
        int high=accumulate(nums.begin(), nums.end(),0);

        while(low<high){
            int mid=low+(high-low)/2;
            int currentSum=0;
            int subarray=1;
            for(int i=0;i<nums.size();i++){
                if(nums[i]+currentSum<=mid){
                    currentSum+=nums[i];
                }else{
                    subarray++;
                    currentSum=nums[i];
                }
            }
            if(subarray<=k){
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};