/*     Scroll below to see JAVA code also    */
/*
    MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=yr9ZWiLdegQ
    Company Tags                : will update later
    Leetcode Link               : https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
*/


/**************************************************************** C++ ****************************************************************/
//Approach (Store the height info of pyramids in each cell and use it to calculate)
//T.C : O(m*n)
//S.C : O(m*n)
class Solution {
public:
    int countInvertedPyramids(vector<vector<int>> grid) {
        int rows = grid.size();
        int cols = grid[0].size();

        int result = 0;

        for(int i = 1; i < rows; i++){
            for(int j = 1; j < cols - 1; j++){
                if(grid[i][j] && grid[i - 1][j]) { //Can grid[i][j] be apex of inverted pyramid

                    grid[i][j] = min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        
        reverse(begin(grid), end(grid));  
        
        result += countInvertedPyramids(grid);

        return result;
    }
};



/**************************************************************** JAVA ****************************************************************/
//Approach (Store the height info of pyramids in each cell and use it to calculate)
//T.C : O(m*n)
//S.C : O(m*n)
class Solution {
    private int countInvertedPyramids(int[][] original) {
        int rows = original.length;
        int cols = original[0].length;

        int[][] grid = new int[rows][];
        for (int i = 0; i < rows; i++) {
            grid[i] = original[i].clone();
        }

        int result = 0;

        for (int i = 1; i < rows; i++) {
            for (int j = 1; j < cols - 1; j++) {
                // Can grid[i][j] be the apex of an inverted pyramid?
                if (grid[i][j] == 1 && grid[i - 1][j] >= 1) {
                    grid[i][j] = Math.min(grid[i - 1][j - 1], grid[i - 1][j + 1]) + 1;
                    result += grid[i][j] - 1;
                }
            }
        }

        return result;
    }

    public int countPyramids(int[][] grid) {
        int result = countInvertedPyramids(grid);

        int rows = grid.length;
        int[][] reversed = new int[rows][];
        for (int i = 0; i < rows; i++) {
            reversed[i] = grid[rows - 1 - i];
        }

        result += countInvertedPyramids(reversed);

        return result;
    }
}
