class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int low=*max_element(weights.begin(), weights.end());
        int high=accumulate(weights.begin(), weights.end(), 0);

        while(low<=high){
            int mid=low+(high-low)/2;
            int currentload=0;
            int day=1;

            for(int i=0;i<n;i++){
                if(currentload+weights[i]<=mid){
                    currentload+=weights[i];
                }else{
                    day++;
                    currentload=weights[i];
                }
            }
            if(day<=days){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};