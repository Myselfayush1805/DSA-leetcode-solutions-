class Solution {
public:
    int incremovableSubarrayCount(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i;j<nums.size();j++){
                bool isValid=true;
                int prev=-1;
                for(int k=0;k<nums.size();k++){
                    if(k<i || k>j){
                        if(nums[k]<=prev){
                            isValid=false;
                            break;
                        }
                        prev=nums[k];
                    }
                }
                if(isValid) count++;
            }
        }        
        return count;
    }
};
