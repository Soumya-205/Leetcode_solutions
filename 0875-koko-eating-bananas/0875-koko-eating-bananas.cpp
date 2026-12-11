class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(), piles.end());

        while(low<=high){
            int mid=low+(high-low)/2;

            //calculating total hours for each eating speed
            long long totalHours=0;
            for(int i=0;i<piles.size();i++){
                totalHours+=(piles[i]+ mid-1)/mid;
            }
            if(totalHours<=h){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};