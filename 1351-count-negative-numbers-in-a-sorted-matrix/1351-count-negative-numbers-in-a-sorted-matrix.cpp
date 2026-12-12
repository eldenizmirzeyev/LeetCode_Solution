class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        int res = 0;
        for (vector<int> x: grid){
            for (int y: x){
                if (y < 0){
                    res++;
                }
            }
        }
        return res;
    }
};