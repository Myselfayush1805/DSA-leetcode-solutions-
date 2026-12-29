class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> nums;
        for(string i:operations){
            int n=nums.size();
            if(i=="+"){
                int sum=nums[n-1]+nums[n-2];
                nums.push_back(sum);
            }
            else if(i=="D") nums.push_back(2*nums[n-1]);
            else if(i=="C") nums.pop_back();
            else nums.push_back(stoi(i));
        }        
        return accumulate(nums.begin(),nums.end(),0);
    }
};
