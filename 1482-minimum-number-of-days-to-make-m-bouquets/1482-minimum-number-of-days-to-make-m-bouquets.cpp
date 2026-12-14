class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        //check the possibility
        if(1LL*m*k>bloomDay.size()){
            return -1;
        }
        int low=*min_element(bloomDay.begin(), bloomDay.end());
        int high=*max_element(bloomDay.begin(), bloomDay.end());

        while(low<high){
            int mid=low+(high-low)/2;

            int count=0;
            int bouquets=0;
            for(int i=0;i<bloomDay.size();i++){
                if(bloomDay[i]<=mid){
                    count++;
                }else{
                    count=0;
                }
                if(count==k){
                    bouquets++;
                    count=0;
                }
            }
            if(bouquets>=m){
                high=mid;
            }else{
                low=mid+1;
            }
        }
        return low;
    }
};