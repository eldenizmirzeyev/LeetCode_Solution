class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int cnt = 0;
        for(int x: nums){
            int cr = 0;
            int copy = x;
            while(copy > 0){
                cr++;
                copy /= 10;
            }
            if (cr % 2 == 0){
                cnt++;
            }
        }
        return cnt;
    }
};