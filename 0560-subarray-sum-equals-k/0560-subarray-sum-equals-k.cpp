class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int size=nums.size();
        // int cnt=0;
        // for(int i=0;i<size;i++){
        //     int sum=0;
            
        //     for(int j=i;j<size;j++){
        //         sum +=nums[j];
        //         if(sum==k)  cnt++;
        //     }
        // }
        // return cnt;

        // optimized way
        unordered_map<int,int>mp;
        int cumsum=0;
        int count=0;
       mp[0]=1;
        for(int i=0;i<size;i++){
            cumsum+=nums[i];
       if(mp.find(cumsum-k)!=mp.end()){
        count+=mp[cumsum-k];
       }
       mp[cumsum]++;
        }
        return count;
    }
};