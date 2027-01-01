// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
    //    sorted hai 
    // monotomic pattern
    // half divided mai dekh skte hai
    // BINARY SEARCH

    int left=0,right=n;
    while(left<right){
        int mid=left+(right-left)/2;
        if(isBadVersion(mid)){
            right=mid;
        }
        else left=mid+1;
    }
    return left;
    }
};

// tc=o(logn);
// sc=o(1);