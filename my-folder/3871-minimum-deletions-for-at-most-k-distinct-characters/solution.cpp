class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c:s) freq[c-'a']++; 
        sort(freq.begin(),freq.end());
        int count=0;
        int ans=0;
        for(int n:freq){
            if(n!=0) count++;
        }  
        if(count<=k) return 0;
        for(int n:freq){
            if(n!=0 && count>k){
                ans+=n;
                count--;
            }
            if(count==k) break;
        }
        return ans;
    }
};
