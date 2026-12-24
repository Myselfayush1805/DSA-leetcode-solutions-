class Solution {
public:
    string compressedString(string word) {
        int j=0;
        int count=1;
        string res="";
        for(int i=1;i<word.size();i++){
            if(word[i]==word[i-1]) count++;
            else{
                while(count>0){
                    int chunk=min(count,9);
                    res+=chunk+'0';
                    res+=word[i-1];
                    count-=chunk;
                }
                count=1;
            }
        }
        while(count>0){
            int chunk=min(count,9);
            res+=chunk+'0';
            res+=word.back();
            count-=chunk;
        }
        return res;
    }
};
