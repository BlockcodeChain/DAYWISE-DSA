class Solution {
public:
    int maxNumberOfBalloons(string text) {
        // we can use each character at most one time only 
        // agr hum 26 length ka array le legge and usko 0 se intiallized kr degge
        // a=0 b=0 c=0 d=0 e=0 ........ x=0 y=0 z=0
        // string str;
        //   hrr character pe jayegge for (auto character:text){
        //  str[character-'a']++  ;       
        //   }
        // ab n=1 l=1 a=1 e=1 b=1 o=1 l=1 k=1 o=1
        // ab hume balloon bnana hai toh hum sochoge ki 
        // balloon kke character check krne hai minus krne hai last mai check kkrna hai agr sare element 0 hai toh return krdo wrna 0 return kregge 

        vector<int> freq(26, 0);

        for(auto chr : text) {
            freq[chr-'a']++;
        }

        int ans = min({
            freq['b'-'a'],
            freq['a'-'a'],
            freq['l'-'a']/2,
            freq['o'-'a']/2,
            freq['n'-'a']
        });

        return ans;
    }
};

