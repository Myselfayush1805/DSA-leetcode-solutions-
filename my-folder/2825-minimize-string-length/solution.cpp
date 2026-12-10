class Solution {
public:
    int minimizedStringLength(string s) {
        int count=0;
        vector<bool> temp(26,false);
        for(int i=0;i<s.size();i++){
            if(!temp[s[i]-'a']){
                count++;
                temp[s[i]-'a']=true;
            }
        }
        return count;
    }
};
