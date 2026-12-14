class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int n:nums){
            if(n%2==0) freq[n]++;
        }
        int maxFreq=INT_MIN;
        int ans=INT_MAX;
        for(const auto& [key,value]:freq){
            if(value>maxFreq || (value==maxFreq && key<ans)){
                ans=key;
                maxFreq=value;
            }
        }      
        return (ans==INT_MAX) ? -1:ans;
    }
};
