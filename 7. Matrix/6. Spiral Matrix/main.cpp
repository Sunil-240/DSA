#include <bits/stdc++.h>
using namespace std;

// TC: O(mn) SC: O(mn)
vector<int> spiralOrder(vector<vector<int>>& matrix) {
    int m = matrix.size(), n = matrix[0].size();
    int srow = 0, erow = m - 1;
    int scol = 0, ecol = n - 1;
    vector<int> ans;
    
    // O(mn) as all elements are traversed only once
    while(srow <= erow && scol <= ecol){
        for(int j = scol; j <= ecol; j++){
            ans.push_back(matrix[srow][j]);
        }

        for(int i = srow + 1; i <= erow; i++) {
            ans.push_back(matrix[i][ecol]); 
        }
        
        for(int j = ecol - 1; j >= scol; j--){
            if(srow == erow) break;
            ans.push_back(matrix[erow][j]);
        }
        
        for(int i = erow - 1; i > srow; i--){
            if(scol == ecol) break;
            ans.push_back(matrix[i][scol]);
        }
        srow++; scol++;
        erow--; ecol--;
    }
    return ans;
}

int main(){
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    vector<int> spiral = spiralOrder(matrix);

    for(int i : spiral) cout << i << " ";
    return 0;
}