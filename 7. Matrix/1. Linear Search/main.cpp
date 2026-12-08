#include <bits/stdc++.h>
using namespace std;

// TC: O(nm) SC: O(1)
pair<int, int> linearSearch(vector<vector<int>> mat, int target){
    int n = mat.size();
    int m = mat[0].size();

    // O(nm)
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(mat[i][j] == target) return {i, j};
        }
    }
    return {-1, -1};
}

int main(){
    vector<vector<int>> mat = {{6,4}, {3,5}, {2,8}};
    int target = 8;

    pair<int, int> loc = linearSearch(mat, target);
    cout << "(" << loc.first << ", " << loc.second << ")" << endl;
    return 0;
}