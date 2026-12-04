class Solution {
public:
    int addDigits(int num) {
        while (num > 9){
            int copy = num;
            int sum = 0;
            while(copy > 0){
                sum += copy % 10;
                copy /= 10;
            }
            num = sum;
        }
        return num;
    }
};