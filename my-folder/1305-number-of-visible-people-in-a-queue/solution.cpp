class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& heights) {
        int n=heights.size();
        vector<int> res(n,0);
        stack<int> st;
        for(int i=n-1;i>=0;i--){
            int count=0;
            while(!st.empty() && st.top()<heights[i]){
                count++;
                st.pop();
            }
            if(!st.empty()) count++;
            st.push(heights[i]);
            res[i]=count;
        }        
        return res;
    }
};
