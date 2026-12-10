class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        int m = operations.size();
        for(int i = 0;i<n;i++){
            mpp[nums[i]] = i;
        }
        for(int i = 0;i<m;i++){
            int ind = mpp[operations[i][0]];
            nums[ind] = operations[i][1];
            mpp[operations[i][1]] = ind;
            mpp.erase(operations[i][0]);
        }

        return nums;
    }
};