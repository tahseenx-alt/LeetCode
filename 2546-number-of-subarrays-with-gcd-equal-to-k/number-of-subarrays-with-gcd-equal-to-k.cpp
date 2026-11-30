class Solution {
public:
    int subarrayGCD(vector<int>& arr, int k) {
        
        int count =0;
        for(int i=0; i<arr.size(); i++){
            int commongcd = 0 ;
            if(k == arr[i]){
                count++;
            }
            commongcd = gcd(commongcd,arr[i]);
            for(int j = i+1; j<arr.size(); j++){
                commongcd = gcd(commongcd,arr[j]);
                if(commongcd ==k){
                    count++;
                }
            }
        }
        return count;
    }
};