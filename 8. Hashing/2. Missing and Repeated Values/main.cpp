#include <bits/stdc++.h>
using namespace std;

void print(vector<int> v){
    for(int i : v) cout << i << " ";
    cout << endl;
}

// Naive Brute Force - TC: O(n^4) SC: O(1)
vector<int> find0(vector<vector<int>>& grid) {
    int n = grid.size(), a, b;

    for (int num = 1; num <= n * n; num++) {
        int count = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == num) count++;
            }
        }
        if (count == 2) a = num;
        if (count == 0) b = num;
    }

    return {a, b};
}

// Brute Force - TC: O(n*n) SC: O(n*n)
vector<int> find1(vector<vector<int>>& grid) {
    int n = grid.size();
    vector<int> check(n * n, 0);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            check[grid[i][j] - 1]++;
        }
    }
    
    int a, b;
    for(int i = 0; i < n * n; i++){
        if(check[i] == 2) a = i + 1;  
        if(check[i] == 0) b = i + 1;  
    }
    return {a, b};
}

// Optimal Approach using Hashmap
vector<int> find2(vector<vector<int>>& grid) {
    int n = grid.size();
    unordered_map<int, int> freq;
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            freq[grid[i][j]]++;
        }
    }
    
    int a, b;
    for(int i = 1; i <= n*n; i++){
        if(freq[i] == 2) a = i;
        if(freq[i] == 0) b = i;
    }
    return {a, b};
}

// Optimal Approach using Hashset 
vector<int> find3(vector<vector<int>>& grid) {
    int n = grid.size(), a = -1, b = -1;
    unordered_set<int> s;

    int expSum = (n*n) * (n*n + 1) / 2;
    int actSum = 0;
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            actSum += grid[i][j];
            if(s.find(grid[i][j]) != s.end()){
                a = grid[i][j];
            }
            s.insert(grid[i][j]);
        }
    }

    b = expSum + a - actSum;
    return {a, b};
}

int main(){
    vector<vector<int>> grid = {{1, 3}, {2, 2}};

    print(find0(grid));
    print(find1(grid));
    print(find2(grid));
    print(find3(grid));
    return 0;
}