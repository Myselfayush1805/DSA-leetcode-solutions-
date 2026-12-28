class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> temp(n+1,0);
        for(int i=0;i<n;i++){
            int v=lights[i];
            if(v>0){
                int l=max(0,i-v);
                int r=min(n-1,i+v);
                temp[l]+=1;
                temp[r+1]-=1;
            }
        }        
        for(int i=1;i<n;i++) temp[i]+=temp[i-1];
        int count=0;
        for(int i=0;i<n;i++){
            if(temp[i]==0){
                count++;
                i+=2;
            }
        }
        return count;
    }
};
