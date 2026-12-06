class Solution {
public:
    string reverseWords(string s) {
        string res;
        string curr;
        for (char x: s){
            if (x != ' '){
                curr += x;
            }else{
                reverse(curr.begin(), curr.end());
                res += curr + ' ';
                curr = "";
            }
        }
        reverse(curr.begin(), curr.end());
        res += curr;
        return res;
    }
};