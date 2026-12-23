class Solution {
public:
    int compress(vector<char>& chars) {
        int len=0;
        int count=1;
        for(int i=1;i<chars.size();i++){
            if(chars[i]==chars[i-1]) count++;
            else{
                chars[len++]=chars[i-1];
                if(count>1){
                    string s=to_string(count);
                    for(char c:s){
                        chars[len++]=c;
                    }
                    count=1;
                }
            }
        }
        chars[len++]=chars.back();
        if(count>1){
            string s=to_string(count);
            for(char c:s) chars[len++]=c;
        }
        return len;
    }
};
