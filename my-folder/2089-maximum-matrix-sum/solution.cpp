class Solution {
public:
    long long maxMatrixSum(vector<vector<int>>& matrix) {
        long long sum=0;
        int minVal=INT_MAX;
        int neg=0;
        for(const auto& row:matrix){
            for(int n:row){
                if(n<0) neg++;
                sum+=abs(n);
                minVal=min(minVal,abs(n));
            }
        }
        if(neg%2!=0) sum-=(2*minVal);
        return sum;
    }
};
