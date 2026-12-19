class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string c:words){
            temp+=c;
            if(temp==s) return true;
            else if(temp.size()>s.size()) return false;
        }        
        return false;
    }
};
