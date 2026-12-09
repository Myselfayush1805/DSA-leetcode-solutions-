class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canMap[128][128]={false};  
        for(auto& m:mappings) canMap[m[0]][m[1]]=true;
        int n=sub.size();  
        int m=s.size();
        for(int i=0;i<=m-n;i++){
            bool match=true;
            for(int j=0;j<n;j++){
                if(sub[j]!=s[i+j] && !canMap[sub[j]][s[i+j]]){
                    match=false;
                    break;
                }
            }
            if(match) return true;
        }
        return false;
    }
};
