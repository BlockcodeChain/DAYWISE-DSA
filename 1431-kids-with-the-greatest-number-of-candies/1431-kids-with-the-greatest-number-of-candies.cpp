class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int n=candies.size();
        vector<bool>result(n,false);
        //  maximum element niklaegge purre array mai se
        int maxc=*max_element(candies.begin(),candies.end());
        for(int i=0;i<n;i++){
            if(candies[i]+extraCandies >=maxc){
                result[i]=true;
            }
          
        }
        return result;
    }
};

// tc=on and sc on