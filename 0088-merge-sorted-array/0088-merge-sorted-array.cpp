class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int k=m+n-1;
        // k size hai nums1 ka ab joh ki m+n-1 hoga hai dono kki length -1 kyuki index 0 se start hota hai isliye
          int i = m-1;
          int j = n-1;

            // num2 ka starting index o j maan liya hai 
             
        while(i>=0 && j>=0){
            if(nums1[i]<nums2[j]){
                nums1[k]=nums2[j];
                j--;
            }
            else{
                nums1[k]=nums1[i];
                i--;
            }
            k--;
        } 
        while(j>=0){
            nums1[k]=nums2[j];
            j--;
            k--;
        }
    }
};