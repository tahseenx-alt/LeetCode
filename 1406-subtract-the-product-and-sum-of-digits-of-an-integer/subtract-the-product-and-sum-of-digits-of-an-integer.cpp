class Solution {
public:
    int subtractProductAndSum(int n) {
        int MulNum = 1;
        int AddNum = 0;
        while(n>0){
            int num = n % 10;
            n = n / 10;
            MulNum *= num;
            AddNum += num;
        }
        int result = MulNum - AddNum;
        return result;
    }
};