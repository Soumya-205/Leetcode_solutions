class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int left=0;
        int currentSum=0;
        int minLength=INT_MAX;

        for(int right=0; right<n;right++){
            //expand the window
            currentSum+=nums[right];

            //shrink the window while its still valid
            while(currentSum>=target){

                int length=right-left+1;
                minLength=min(minLength, length);
                currentSum-=nums[left];
                left++;
            }
        }
        return (minLength==INT_MAX)?0: minLength;
    }
};