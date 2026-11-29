class Solution {
public:
    int addDigits(int num) {
        if(num == 0){
            return num ;
        }
        while(num>=10){
            int addnum = 0;
            while(num>0){
                int result = num % 10;
                addnum +=result;
                num = num/10;
            }
            num = addnum;
        }
        return num;

    }
};
