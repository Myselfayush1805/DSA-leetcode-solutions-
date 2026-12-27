class Solution {
public:
    int minimumLength(string s) {
        vector<int> freq(26,0);
        int len=0;
        for(char c:s) freq[c-'a']++;
        for(const auto& n:freq){
            if(n==0) continue;
            if(n%2==0) len+=2;
            else len++;
        }        
        return len;
    }
};
