#include <bits/stdc++.h>
using namespace std;

// TC: O(n) SC: O(1)
int diagonalSum(vector<vector<int>> mat){
    int n = mat.size();
    int diagonal = 0;

    /*
        Principle Diagonal: j = i;
        Secondary Diagonal: j = n-i-1;
    */

    // O(n)
    for(int i = 0; i < n; i++){
        diagonal += mat[i][i];                    
        if(i != n-i-1){
            diagonal += mat[i][n-i-1]; 
        } 
    }

    return diagonal;
}

int main(){
    vector<vector<int>> mat = {{6,2,1}, {3,5,7}, {2,8,3}};
    cout << diagonalSum(mat) << endl;
    return 0;
}