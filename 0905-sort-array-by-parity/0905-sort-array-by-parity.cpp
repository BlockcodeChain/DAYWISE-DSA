class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int size=nums.size();
        vector<int>result;
        for(int i=0;i<size;i++){
            if(nums[i]%2==0){
                result.push_back(nums[i]);
            }
        }
    
     for(int i=0;i<size;i++){
            if(nums[i]%2!=0){
                result.push_back(nums[i]);
            }
        }
        return result;
        // tc:o(n)
        // sc:o(n) 
        // result array of length n
    }
};