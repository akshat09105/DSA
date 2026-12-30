class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        //will store all the index of nums2 array
        int n=nums2.size();
        int maxi=1e4+1;
        int position[maxi];
        for(int i=0;i<nums2.size();i++){
            position[nums2[i]]=i;
        }
        vector<int>ans;stack<int>st;
        vector<int>NGE(n,-1);
        for(int i=n-1;i>=0;i--){
            while(!st.empty()&&st.top()<=nums2[i]){
                st.pop();
            }
            if(st.empty()){
                NGE[i]=-1;
            }
            else{
                NGE[i]=st.top();
            }
            st.push(nums2[i]);
        }
        for(int i=0;i<nums1.size();i++){
            ans.push_back(NGE[position[nums1[i]]]);
        }
        return ans;
    }
};