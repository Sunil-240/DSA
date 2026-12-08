#include <bits/stdc++.h>
using namespace std;

// TC: O(nn) SC: O(1)
int diagonalSum(vector<vector<int>> mat){
    int row = mat.size();
    int col = mat[0].size();
    int n = min(row, col);  // for non-square matrix
    int diagonal = 0;

    // O(n)
    for(int i = 0; i < n; i++){
        diagonal += mat[i][i];
    }
    return diagonal;
}

int main(){
    vector<vector<int>> mat = {{6,2,1}, {3,5,7}, {2,8,3}};
    cout << diagonalSum(mat) << endl;
    return 0;
}