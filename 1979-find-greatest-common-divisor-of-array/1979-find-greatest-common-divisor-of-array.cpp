class Solution {
public:
    int findGCD(vector<int>& nums) {
        int minX = *min_element(nums.begin(), nums.end());
        int maxX = *max_element(nums.begin(), nums.end());
        while (minX != maxX){
            if (minX > maxX){
                minX = minX - maxX;
            }else{
                maxX = maxX - minX;
            }
        }
        return minX;
    }
};