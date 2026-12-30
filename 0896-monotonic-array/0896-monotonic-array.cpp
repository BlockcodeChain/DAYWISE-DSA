class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        int size=nums.size();
        bool increasing =false;
        bool decreasing=false;
        for(int i=0;i<size-1;i++){
            if(nums[i]<nums[i+1]){
                increasing=true;
            }
             if(nums[i]>nums[i+1]){
                decreasing=true;
            }
           
        }
         if(increasing==true && decreasing==true) return false;
        return true;
    }
};