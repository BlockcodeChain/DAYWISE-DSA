class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        // transpose then reverse 
        int rowsize=matrix.size();
        int colsize=matrix[0].size();
        for(int i=0;i<rowsize;i++){
            for(int j=i+1;j<colsize;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        // reverse kregge
        
        for(int i=0;i<rowsize;i++){
            int start=0,end=rowsize-1;
        while(start<end){
            swap(matrix[i][start],matrix[i][end]);
            start++;
            end--;
        }
        }
    }
};