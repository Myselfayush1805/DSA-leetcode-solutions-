class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        int n=tokens.size();
        sort(tokens.begin(),tokens.end());
        int score=0;
        int l=0;
        int r=n-1;
        while(l<=r){
            if(tokens[l]<=power){
                power-=tokens[l];
                score++;
                l++;
            }
            else if(score>0 && l<r){
                power+=tokens[r];
                score--;
                r--;
            }
            else break;
        }
        return score;
    }
};
