class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        int n=position.size();
        sort(position.begin(), position.end());
        int low=1;
        int high=position[n-1]-position[0];
        int ans=0;

        while(low<=high){
            int mid=low+(high-low)/2;

            int count=1;
            int lastPosition=position[0];
            for(int i=1;i<n;i++){
                if(position[i]-lastPosition>=mid){
                    count++;
                    lastPosition=position[i];
                }
            }
            if(count>=m){
                ans=mid;
                low=mid+1;
            }else{
                high=mid-1;
            }
        }
        return ans;
    }
};