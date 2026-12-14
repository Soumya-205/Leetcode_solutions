class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(), nums.end());

        while(low<high){
            int mid=low+(high-low)/2;

            long long sum=0;  //avoid integer overflow
            for(int i=0;i<nums.size();i++){
                sum+=ceil((double)nums[i]/mid);
            }
            if(sum<=threshold){
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};