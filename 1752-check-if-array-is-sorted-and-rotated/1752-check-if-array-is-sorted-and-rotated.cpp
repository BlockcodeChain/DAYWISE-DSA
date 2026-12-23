class Solution {
public:
    bool check(vector<int>& nums) {
        int size=nums.size();
        int cnt=0;
        for(int i=1;i<size;i++){
          if(nums[i]<nums[i-1]) cnt++;
          
        }
        if(nums[0]<nums[size-1]) cnt++;
        return cnt<=1;
    }
};