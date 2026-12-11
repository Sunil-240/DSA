#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<string>> v){
    for(auto i : v){
        for(auto j : i){
            for(auto k : j) cout << k << " ";
            cout << endl;
        }
        cout << endl;
    }
}

// Boolean Check - TC: O(n) SC: O(1)
bool isSafe(vector<string> board, int row, int col, int n){
    /*
        We can safely ignore the horizontal check and Lower Diagonal checks as 1 queen is place in one row so 2 Queens can never be in same row and no queen will be there at bottom rows.

        // Horizontal Check
        for(int j = 0; j < n; j++) 
        if(board[row][j] == 'Q') return false;
        
    */

    // Vertical Check
    for(int i = 0; i < n; i++) 
        if(board[i][col] == 'Q') return false;
    
    // Upper-Left Digonal Check
    for(int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if(board[i][j] == 'Q') return false;
        
    // Upper-Right Digonal Check
    for(int i = row, j = col; i >= 0 && j < n; i--, j++)
        if(board[i][j] == 'Q') return false;

    // if pass by all then safe to place the Queen
    return true;
}

// TC: O(n! * n) SC: O(n) + O(n²) => O(n²) 
void placeQueens(vector<string>& board, vector<vector<string>>& ans, int row, int n){
    // if last row hits then configuration done
    if(row == n){
        ans.push_back(board);
        return;
    }

    // check each col in the present row
    for(int j = 0; j < n; j++){
        if(isSafe(board, row, j, n)){
            // Place if safe position
            board[row][j] = 'Q';
            // Get to the next row
            placeQueens(board, ans, row+1, n);
            // Reset the Board read the cases below
            board[row][j] = '.';
        }
    }
}

int main(){
    int n = 4;
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> configurations;
    int row = 0;

    placeQueens(board, configurations, row, n);
    print(configurations);
    return 0;
}

// Now Solve N Knights

/*
    board[row][i] = '.'; 

    • Case 1:
    row == n -> Job 1 (Valid Arrangement): 
    All n rows successfully placed a queen, so the base case saves the valid board into ans and returns back up to reset the board for the next arrangement.

    • Case 2:
    col == n -> Job 2 (Bottleneck / Dead End): 
    The column loop finishes all columns (j reaches n) without 
    finding a valid placement for the current row, so the function 
    returns back up to undo the previous queen's bottleneck position.
*/