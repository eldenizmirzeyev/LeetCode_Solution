class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int sum = 0;
        int curr = 0;
        for (int x: nums){
            sum += x;
        }
        vector<int> res;
        res.reserve(nums.size());
        for (int i = 0; i < nums.size(); ++i){
            int nc = sum - (2 * curr) - nums[i];
            if (nc < 0){
                nc = (-1) * nc;
            }
            res.push_back(nc);
            curr += nums[i];
        }
        return res;
    }
};