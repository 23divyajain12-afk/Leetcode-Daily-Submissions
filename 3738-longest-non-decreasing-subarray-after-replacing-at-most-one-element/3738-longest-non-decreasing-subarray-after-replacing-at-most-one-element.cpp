class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        vector<int> pre(n), suf(n);
        pre[0]=1, suf[n-1]=1;
        for(int i=1;i<n;i++){
            if(nums[i]>=nums[i-1])pre[i]=pre[i-1]+1;
            else pre[i]=1;
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i]<=nums[i+1]) suf[i]=suf[i+1]+1;
            else suf[i]=1;
        }
        int maxi = 1;
        for (int i = 0; i < n; i++) {
            maxi = max({maxi, pre[i], suf[i]});
            if (i + 1 < n) maxi = max(maxi, pre[i] + 1);
            if (i - 1 >= 0) maxi = max(maxi, suf[i] + 1);
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]<=nums[i+1]) maxi = max(maxi, pre[i-1]+suf[i+1]+1);
        }
        if(n>1){
            maxi = max(maxi, suf[1]+1);
            maxi = max(maxi, pre[n-2]+1);
        }

        return min(maxi, n);
    }
};