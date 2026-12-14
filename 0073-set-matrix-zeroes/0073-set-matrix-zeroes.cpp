class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {

        int rows=matrix.size();

         if (rows == 0) {
            return;
         }
       
        int cols=matrix[0].size();
        vector<vector<int>> original=matrix;


        for(int i=0;i<rows;i++)
        {
            for(int j=0;j<cols;j++)
            {
                if(original[i][j]==0)
                {
                    for(int c=0;c<cols;c++)
                    {
                        matrix[i][c]=0;
                    }

                    for(int r=0;r<rows;r++)
                    {
                        matrix[r][j]=0;
                    }
                }
            }
        }
        
    }
};