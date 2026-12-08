#include <bits/stdc++.h>
using namespace std;

// TC: O(nm) SC: O(1)
int maxRowSum(vector<vector<int>> mat){
    int n = mat.size();
    int m = mat[0].size();
    int max = INT_MIN;

    // O(nm)
    for(int i = 0; i < n; i++){
        int rowSum = 0;
        for(int j = 0; j < m; j++){
            rowSum += mat[i][j];
        }
        if(rowSum > max) max = rowSum;
    }
    return max;
}

// TC: O(nm) SC: O(1)
int maxColumnSum(vector<vector<int>> mat){
    int n = mat.size();
    int m = mat[0].size();
    int max = INT_MIN;

    // O(nm)
    for(int j = 0; j < m; j++){
        int columnSum = 0;
        for(int i = 0; i < n; i++){
            columnSum += mat[i][j];
        }
        if(columnSum > max) max = columnSum;
    }
    return max;
}

int main(){
    vector<vector<int>> mat = {{6,2}, {3,5}, {2,8}};
    cout << maxRowSum(mat) << endl;
    cout << maxColumnSum(mat) << endl;
    return 0;
}