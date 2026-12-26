class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        unordered_map<int,int> freq;
        for(int n:bulbs) freq[n]++;
        for(const auto& [key,val]:freq){
            if(val%2!=0) res.push_back(key);
        }       
        sort(res.begin(),res.end()); 
        return res;
    }
};
