class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int size=nums.size();
        int ans=size;
        for(int i=0;i<size;i++){
            ans =ans^nums[i]^i;
        }
        return ans;
    }
};