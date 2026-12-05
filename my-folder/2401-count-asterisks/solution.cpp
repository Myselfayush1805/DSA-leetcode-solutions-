class Solution {
public:
    int countAsterisks(string s) {
        int count=0;
        int countBar=0;
        for(char c:s){
            if(countBar%2==0 && c=='*') count++;
            if(c=='|') countBar++;
        }       
        return count;
    }
};
