class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        return sumOfMax(nums)-sumOfMin(nums);
    }
private:
    long long sumOfMax(vector<int> nums) {
        int n=nums.size();
        long long sum=0;       
        vector<int> left(n,-1), right(n,n);
        stack<int> st;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]<=nums[i]) st.pop();
            if(!st.empty()) left[i]=st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<nums[i]) st.pop();
            if(!st.empty()) right[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<n;i++){
            int leftChoice=i-left[i];
            int rightChoice=right[i]-i;
            sum+=1LL*nums[i]*leftChoice*rightChoice;
        }
        return sum;
    }
    long long sumOfMin(vector<int> nums) {
        int n=nums.size();
        vector<int> left(n,-1), right(n,n);
        stack<int> st;
        long long sum=0;
        for(int i=0;i<n;i++){
            while(!st.empty() && nums[st.top()]>=nums[i]) st.pop();
            if(!st.empty()) left[i]=st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]>nums[i]) st.pop();
            if(!st.empty()) right[i]=st.top();
            st.push(i);
        }
        for(int i=0;i<n;i++){
            int leftChoice=i-left[i];
            int rightChoice=right[i]-i;
            sum+=1LL*nums[i]*leftChoice*rightChoice;
        }
        return sum;
    }
};
