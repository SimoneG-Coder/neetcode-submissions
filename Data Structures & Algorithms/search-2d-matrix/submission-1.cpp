class Solution {
public:
//Binary searcg
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int left = 0;
        int right = m*n - 1;

        //collapse 2d matrix into 1d array
        //left <= right as we need to search the element where left and right are equal too
        while(left<=right){ 
            int mid = left + (right-left)/2;
            int i = mid/n;   // formulae for the original indexes though the 1d array numbers
            int j = mid%n;
            int num = matrix[i][j];
            
            if(target == num) return true;
            else if(target < num) right = mid - 1;
            else left = mid + 1;
        }
        return false;
    }
};
