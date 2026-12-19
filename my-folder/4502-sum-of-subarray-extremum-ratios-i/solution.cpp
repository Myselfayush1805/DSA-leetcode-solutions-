class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        double sum=0;
        int i=0;
        while(i<n){
            int mx=INT_MIN;
            int mn=INT_MAX;
            double ratio=0;
            for(int j=i;j<n;j++){
                mx=max(mx,nums[j]);
                mn=min(mn,nums[j]);
                ratio=(double)mx/mn;
                sum+=ratio;
            }
            i++;
        }
        return sum;
    }
};
