class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int posi=0;
        int negi=1;
        vector<int>result(nums.size());
        for(auto &num:nums){
            if(num>0){
           result[posi]=num;
             posi+=2;
            }
            else{
             result[negi]=num;
             negi+=2;
            }
        }
        return result;
    }
};