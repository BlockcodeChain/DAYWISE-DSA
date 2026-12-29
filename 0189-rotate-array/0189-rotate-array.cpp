class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int size = nums.size();

        if(size == 0) return;

        k = k % size;

        reverse(nums.begin(), nums.end());
        reverse(nums.begin() , nums.begin()+k);
        reverse(nums.begin()+k, nums.end());
    }
};