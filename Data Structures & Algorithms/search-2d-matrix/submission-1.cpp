class Solution {
private: 
    bool binarySearch(vector<int>& row, int target){
        int start=0; 
        int end= row.size()-1;

        while(start<=end){
            int mid = (start+end)/2;

            if(row[mid]==target) return true;

            else if(row[mid]>target){
                end=mid-1;
            }
            else{
                start= mid+1;
            }
        }
        return false;
    }
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int start=0; 
        int end= matrix.size()-1;

        while(start<=end){
            int mid = (start+end)/2;

            if(target>=matrix[mid].front() && target<=matrix[mid].back()) {
                return binarySearch(matrix[mid], target);
            }
            else if(target<matrix[mid].back()) end=mid-1;
            else start=mid+1;
        }
        return false;
    }
};
