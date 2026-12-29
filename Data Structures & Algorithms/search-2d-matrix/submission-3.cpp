class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        if(target < matrix[0][0] || target > matrix[m-1][n-1])
        {
            return false;
        }
        int l = 0 ;
        int r = m-1;
        int final_n= -1;

        while (l <= r)
        {
            int mid = (l+r)/2;

           
            if (target < matrix[mid][0])
            {
                r = mid - 1;
            }
            else if (target > matrix[mid][n - 1])
            {
                l = mid + 1;
            }
            else
            {
                final_n = mid;
                break;
            }

        }
        if (final_n == -1) return false;
        l = 0;
        r = n-1;

        while(l<=r)
        {
            int mid = (l+r)/2;

            if(matrix[final_n][mid] > target)
            {
                r = mid -1;
            }
            else if(matrix[final_n][mid] < target)
            {
                l = mid + 1;
            }
            else
            {
                return true;
            }
        }
        return false;
    }
};
