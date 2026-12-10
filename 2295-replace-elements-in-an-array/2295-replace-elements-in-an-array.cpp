class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> hash;
        for(int i=0;i<nums.size();i++){
            hash[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++){
            nums[hash[operations[i][0]]]=operations[i][1];
            hash[operations[i][1]]=hash[operations[i][0]];
            hash.erase(operations[i][0]);

        }
        return nums;
    }
};