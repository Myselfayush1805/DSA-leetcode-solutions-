class Solution {
public:
    int numberOfSubstrings(string s, int k) {
        int n=s.size();
        int count=0;
        int i=0;
        vector<int> freq(27,0);
        for(int j=0;j<n;j++){
            freq[s[j]-'a']++;                
            while(freq[s[j]-'a']>=k){
                count+=(n-j);
                freq[s[i]-'a']--;
                i++;  
            }               
        }     
        return count;
    }
};
