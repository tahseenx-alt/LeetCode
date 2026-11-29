class Solution {
public:
    bool isPalindrome(int n) {
        long long  result = 0;
        int num = n;
        if(n<0){
            return false;
        }
        while(n>0){
            int digit = n % 10;
            result = result * 10 + digit;
            n = n/10;
        }
        if(num == result){
            return true;
        }
        return false;
    }
};