class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {  
        unordered_map<int,int> freq;
        for(int n:arr) freq[n]++;
        for(const auto& [key,value]:freq){
            if(value>arr.size()/4) return key;
        }
        return -1;
    }
};
