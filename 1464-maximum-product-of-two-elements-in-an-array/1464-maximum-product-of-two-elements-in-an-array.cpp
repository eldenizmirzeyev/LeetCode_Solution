class Solution {
public:
    int maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ln = nums.size();
        return (nums[ln - 1] - 1) * (nums[ln - 2] - 1);
    }
};