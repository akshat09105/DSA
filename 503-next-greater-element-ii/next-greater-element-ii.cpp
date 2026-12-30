class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        stack<int>st;int n=nums.size();
        vector<int>temp(2*n);
        for(int i=0;i<n;i++){
            temp[i]=nums[i];
        }
        for(int i=n;i<2*n;i++){
            temp[i]=nums[i-n];
        }
        vector<int>ans(2*n,-1);
        for(int i=2*n-1;i>=0;i--){
            while(!st.empty()&&st.top()<=temp[i]){
                st.pop();
            }
            if(st.empty()){
                ans[i]=-1;
            }
            else{
                ans[i]=st.top();
            }
            st.push(temp[i]);
        }
        vector<int>anss(n,-1);
        for(int i=0;i<n;i++){
            anss[i]=ans[i];
        }
        return anss;
    }
};