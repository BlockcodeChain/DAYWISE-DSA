class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // method -1
        int size=nums.size();
        // vector<int>ans(2*size);
        // for(int i=0;i<size;i++){
        //     ans[i]=nums[i];
        //     ans[i+size]=nums[i];
        // }
        // return ans;
        //  ------------------------------------
        // method 2--------------------
              nums.resize(2*size);
        for(int i=0;i<size;i++){
             nums[size+i]=nums[i];
        }
        return nums;
    }
};