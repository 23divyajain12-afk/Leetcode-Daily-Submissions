class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int> pre(n), suf(n),diff(n);
        pre[0]=1, pre[1]=2;
        for(int i=2;i<n;i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) pre[i]=pre[i-1]+1;
            else pre[i]=2;
        }
        suf[n-1]=1,suf[n-2]=2;
        for(int i=n-3;i>=0;i--){
            if(nums[i] - nums[i+1] == nums[i+1] - nums[i+2]) suf[i]=suf[i+1]+1;
            else suf[i]=2;
        }
        int ans=2;
        for(int i=0;i<n;i++){
            ans = max({ans, pre[i], suf[i]});
            if(i<n-1) ans = max(ans, pre[i]+1);
            if(i>0) ans =max(ans, suf[i]+1);
        }
        for(int i=1;i<n-1;i++){
            int d=nums[i-1]-nums[i+1];
            if(d%2)continue;
            int cur=3;
            if(i>=2 && nums[i-2]-nums[i-1]==(d/2))cur+=pre[i-1]-1;
            if(i<=n-3 && nums[i+1]-nums[i+2]==(d/2)) cur+=suf[i+1]-1;
            ans = max(ans, cur);
        }
        if(nums[0]-nums[2]==2*(nums[2]-nums[3])) ans=max(ans, suf[2]+2);
        if(nums[n-3]-nums[n-1]==2*(nums[n-4]-nums[n-3])) ans=max(ans, pre[n-3]+2);
        return ans;
    }
};