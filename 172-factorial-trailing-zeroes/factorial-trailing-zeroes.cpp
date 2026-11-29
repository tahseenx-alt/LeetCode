class Solution {
public:
    int trailingZeroes(int n) {
        int total = 0;
        if(n == 0 ){
            return 0;
        }
        while(n>=5){
            n = n/5;
            total += n;
        }
        return total;
    }
};