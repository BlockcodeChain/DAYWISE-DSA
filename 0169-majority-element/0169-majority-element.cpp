class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // unordered_map<int,int>mp;
       
        // for(int i=0;i<nums.size();i++){
        //                 mp[nums[i]]++;

        //     if(mp[nums[i]]>nums.size()/2){
        //      return nums[i];
        //     }

        // method 2 voting algorithm

          int vote =0;
          int major=0;
          for(int i=0;i<nums.size();i++){
            if(vote==0){
                major=nums[i];
                vote++;
            }
            else if( major==nums[i]){
                vote++;
            }
            else vote--;
          }
        
        
           return major;
    }
};