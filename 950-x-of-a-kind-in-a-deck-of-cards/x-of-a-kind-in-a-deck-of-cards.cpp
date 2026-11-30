class Solution {
public:
    bool hasGroupsSizeX(vector<int>& deck) {
        unordered_map<int,int>ans;
        for(auto x: deck){
            ans[x]++;
        }
        int commondiv =0;
        for(auto x : ans){
           commondiv = gcd(commondiv,x.second);
        }
        if(commondiv>=2){
            return true;
        }
        return false;
       
    }
};