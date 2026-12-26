class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int sumMax=0;
        int sumMin=0;
        int l=0;
        int r=n-1;
        while(k>0){
            sumMax+=nums[r];
            sumMin+=nums[l];
            l++;
            r--;
            k--;
        }
        return sumMax-sumMin;
    }
};
