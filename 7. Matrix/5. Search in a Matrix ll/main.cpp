#include <bits/stdc++.h>
using namespace std;

// Brute Force - Linear Search O(mn) Already Done!

// Optimized Approach - TC: O(m + n) SC: O(1)
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix.size(), n = matrix[0].size();
    int r = 0, c = n - 1;

    // O(m + n) => traverse m rows then for one row traverse the col
    while(c >= 0 && r < m){
        if(target == matrix[r][c]) return true;
        if(target > matrix[r][c]) r++;
        else c--;
    }

    return false;
}

int main(){
    vector<vector<int>> matrix = {{1, 4, 7, 11, 15}, {2, 5, 8, 12, 19}, {3, 6, 9, 16, 22}, {10, 13, 14, 17, 24}, {18, 21, 23, 26, 30}};
    int target = 5;    

    cout << searchMatrix(matrix, target) << endl;
    return 0;
}