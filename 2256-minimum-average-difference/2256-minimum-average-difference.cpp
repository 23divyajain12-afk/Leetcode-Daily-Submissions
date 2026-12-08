class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long sum=0;
        for(int i:nums) sum+=i;
        long long left=0;
        int mini = INT_MAX;
        int ans=-1;
        for(int i=0;i<n;i++){
            left+=nums[i];
            if(i==n-1){
                if(abs(left/n) < mini) return n-1;
            }  
            else if(abs(left/(i+1) - (sum-left)/(n - i - 1))< mini){
                mini = abs(left/(i+1) - (sum-left)/(n - i - 1));
                ans = i;
            }
        }
        return ans;
    }
};