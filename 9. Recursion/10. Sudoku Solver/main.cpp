#include <bits/stdc++.h>
using namespace std;

void print(vector<vector<char>> &board){
    for(auto i : board){
        for(auto j : i){
            cout << j << " ";
        }
        cout << endl;
    }
    cout << endl;
}

bool isSafe(vector<vector<char>>& board, int row, int col, char digit){
    // Row wise Checking
    for(int i = 0; i < 9; i++){
        if(board[i][col] == digit) return false;
    }
    
    // Column wise Checking
    for(int j = 0; j < 9; j++){
        if(board[row][j] == digit) return false;
    }
    
    // Starting Grid Row and Col
    int gridRow = (row / 3) * 3;
    int gridCol = (col / 3) * 3;
    
    // Grid Checking
    for(int i = gridRow; i < gridRow + 3; i++){
        for(int j = gridCol; j < gridCol + 3; j++){
            if(board[i][j] == digit) return false;
        }
    }

    return true;
}

bool solveSudoku(vector<vector<char>>& board, int row, int col) {
    // If row reaches 9th row then done
    if(row == 9){
        return true;
    }

    int nextRow = row, nextCol = col + 1;

    // when exploring the last col of the row
    if(nextCol == 9){
        nextRow = row + 1;
        nextCol = 0;
    }

    // If cell has digit then go for next cell
    if(board[row][col] != '.'){
        return solveSudoku(board, nextRow, nextCol);
    }

    // Try to fit all possible digit 
    for(char digit = '1'; digit <= '9'; digit++){
        // check digit is valid or not 
        if(isSafe(board, row, col, digit)){
            // place it if valid
            board[row][col] = digit;

            // solve for next cell 
            if (solveSudoku(board, nextRow, nextCol)) {
                // if solved then abort
                return true;
            }

            // if stuck then back track and
            // resolve the previous cells
            board[row][col] = '.';
        }
    }

    // return false if no possible digit to be placed
    return false;
}

int main(){
    vector<vector<char>> board = {
        {'5', '3', '.', '.', '7', '.', '.', '.', '.'}, 
        {'6', '.', '.', '1', '9', '5', '.', '.', '.'}, 
        {'.', '9', '8', '.', '.', '.', '.', '6', '.'}, 
        {'8', '.', '.', '.', '6', '.', '.', '.', '3'}, 
        {'4', '.', '.', '8', '.', '3', '.', '.', '1'}, 
        {'7', '.', '.', '.', '2', '.', '.', '.', '6'}, 
        {'.', '6', '.', '.', '.', '.', '2', '8', '.'}, 
        {'.', '.', '.', '4', '1', '9', '.', '.', '5'}, 
        {'.', '.', '.', '.', '8', '.', '.', '7', '9'}
    };

    cout << "Sodoku Board :-" << endl;
    print(board);

    solveSudoku(board, 0, 0);
    
    cout << "Solved Successfully :-" << endl;
    print(board);
    
    return 0;
}