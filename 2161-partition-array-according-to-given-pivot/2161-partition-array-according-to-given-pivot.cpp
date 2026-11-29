class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> les, high,equal;
        for(int i:nums){
            if(i==pivot) equal.push_back(i);
            else if(i<pivot) les.push_back(i);
            else high.push_back(i);
        }
        nums.clear();
        nums.insert(nums.end(), les.begin(), les.end());
    nums.insert(nums.end(), equal.begin(), equal.end());
    nums.insert(nums.end(), high.begin(), high.end());
        return nums;
    }
};