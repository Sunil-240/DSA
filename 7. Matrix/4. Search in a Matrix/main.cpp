#include <bits/stdc++.h>
using namespace std;

// Brute Force - Linear Search O(mn) Already Done!

// Optimized Approach - TC: O(log m + log n) = O(log mn) SC: O(1)
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size();
    int n = matrix[0].size();
    int startRow = 0, endRow = m - 1;

    // O(logm)
    while(startRow <= endRow){
        int midRow = startRow + (endRow - startRow) / 2;
        
        // This if block will execute only once not everytime
        if(target >= matrix[midRow][0] && target <= matrix[midRow][n - 1]){
            int startColumn = 0, endColumn = n - 1;
            
            // O(logn)
            while(startColumn <= endColumn){
                int midColumn = startColumn + (endColumn - startColumn) / 2;

                if(target == matrix[midRow][midColumn]) return true;
                if(target >= matrix[midRow][midColumn]) startColumn = midColumn + 1;
                else endColumn = midColumn - 1;
            }

            return false;
        }

        if(target >= matrix[midRow][n - 1]){
            startRow = midRow + 1;
        } else {
            endRow = midRow - 1;
        }
    }

    return false;
}

int main(){
    // Here we had non overlapping range for row
    vector<vector<int>> matrix = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    int target = 34;   

    cout << searchMatrix(matrix, 3) << endl;
    cout << searchMatrix(matrix, 34) << endl;
    cout << searchMatrix(matrix, 4) << endl;
    cout << searchMatrix(matrix, 75) << endl;
    cout << searchMatrix(matrix, 14) << endl;
    return 0;
}