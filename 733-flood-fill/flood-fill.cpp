class Solution {
public:

    void dfs(int row, int col, vector<vector<int>>& image,
             int originalColor, int color) {

        int n = image.size();
        int m = image[0].size();

        // Change current pixel's color
        image[row][col] = color;

        // Four directions
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for(int i = 0; i < 4; i++) {

            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if(nrow >= 0 && nrow < n &&
               ncol >= 0 && ncol < m &&
               image[nrow][ncol] == originalColor) {

                dfs(nrow, ncol, image, originalColor, color);
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int originalColor = image[sr][sc];

        // Important edge case
        if(originalColor == color) {
            return image;
        }

        dfs(sr, sc, image, originalColor, color);

        return image;
    }
};