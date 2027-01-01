class Solution {
public:
    int maxProduct(vector<int>& nums) {
        long long ans=INT_MIN;long long prefix=1;long long suffix=1;int n=nums.size();int last_index=n-1;
        for(int i=0;i<n;i++){
            prefix=prefix*nums[i];
            suffix=suffix*nums[n-1-i];
            ans=max(ans,max(prefix,suffix));
            if(prefix==0)prefix=1;
            if(suffix==0)suffix=1;
        }
        return ans;
    }
};