class Solution {
public:
    string removeStars(string s) {
        string res="";
        for(char c:s){
            if(!res.empty() && c=='*') res.pop_back();
            else res.push_back(c);
        }       
        return res;
    }
};
