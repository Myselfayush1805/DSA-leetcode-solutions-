class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sumEnd=accumulate(nums.begin(),nums.end(),0LL);
        long long sumBegin=0;
        int minAvg=INT_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){
            sumBegin+=nums[i];
            sumEnd-=nums[i];
            int avgEnd=(n-i-1==0) ? 0 : sumEnd/(n-i-1);
            int avgBegin=sumBegin/(i+1);
            int avgDiff=abs(avgEnd-avgBegin);
            if(minAvg>avgDiff){
                ans=i;
                minAvg=avgDiff;
            }
        } 
        return ans;
    }
};
