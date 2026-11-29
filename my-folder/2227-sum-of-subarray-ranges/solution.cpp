class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;       
        for(int i=0;i<nums.size();i++){
            int currMax=INT_MIN;
            int currMin=INT_MAX;
            for(int j=i;j<nums.size();j++){
                currMax=max(currMax,nums[j]);
                currMin=min(currMin,nums[j]);
                sum+=(1LL*(currMax-currMin));
            }
        } 
        return sum;
    }
};
