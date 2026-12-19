class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        unordered_set<int> seen;
        for(int n:nums){
            if(seen.count(n)) ans++;
            else seen.insert(n);
        }
        return ans;
    }
};
