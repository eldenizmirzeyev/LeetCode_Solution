class Solution {
public:
    int titleToNumber(string columnTitle) {
        int res = 0;
        int j = 0;
        for (int i = columnTitle.size() - 1; i > -1; --i){
            int cr = (int)columnTitle[j] % 65;
            j++;
            cr++;
            res += cr * pow(26, i);
        }
        return res;
    }
};