class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m=nums1.size();
        int n=nums2.size();

        //always perform binary search on smaller array
        if(m>n){
            return findMedianSortedArrays(nums2, nums1);
        }
        int leftSize=(m+n+1)/2;
        int low=0;
        int high=m;

        while(low<=high){
            int cut1=low+(high-low)/2;
            int cut2=leftSize-cut1;

            //calculate boundary elements
            int L1=(cut1==0)? INT_MIN: nums1[cut1-1];
            int R1=(cut1==m)? INT_MAX: nums1[cut1];
            int L2=(cut2==0)? INT_MIN: nums2[cut2-1];
            int R2=(cut2==n)? INT_MAX: nums2[cut2];

            //check for valid conditions
            if(L1<=R2 && L2<=R1){
                //case1: odd elements
                if((m+n)%2!=0){
                    return max(L1,L2);
                }
                //case2: even elements
                else{
                    return (max(L1, L2)+min(R1,R2))/2.0;
                }
            }
            //too many elements taken from nums1
            else if(L1>R2){
                high=cut1-1;
            }
            //too few elements taken from nums1
            else{
                low=cut1+1;
            }
        }
        return 0.0;

    }
};