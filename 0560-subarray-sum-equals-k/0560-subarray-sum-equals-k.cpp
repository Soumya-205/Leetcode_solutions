class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int currentSum=0;
        int count=0;
        unordered_map<int,int>mp;
        mp[0]=1;

        for(int i=0;i<nums.size();i++){
            currentSum+=nums[i];
            int required_prefix=currentSum-k;

            if(mp.find(required_prefix)!=mp.end()){
                count+=mp[required_prefix];
            }
            mp[currentSum]++;
        }
        return count;
    }
};