class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long sumEnd=accumulate(nums.begin(),nums.end(),0LL);
        long long sumBegin=0;   
        int count=0; 
        for(int i=0;i<nums.size()-1;i++){
            sumBegin+=nums[i];
            sumEnd-=nums[i];
            if(sumBegin>=sumEnd) count++;
        }    
        return count;
    }
};
