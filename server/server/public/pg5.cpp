#include <bits/stdc++.h>
using namespace std;
int counti=0;
bool isSafe(int row, int col, vector<vector<char>> &board, int n) {

    for(int i = 0; i < row; i++)
        if(board[i][col] == 'Q') return false;

    for(int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--)
        if(board[i][j] == 'Q') return false;

    for(int i = row-1, j = col+1; i >= 0 && j < n; i--, j++)
        if(board[i][j] == 'Q') return false;

    return true;
}

void solve(int row, vector<vector<char>> &board, int n) {
    if(row == n) {
    
       
           
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++)
                cout << board[i][j] << " ";
            cout << "\n";
        }
        cout << "\n";
     
        return;
    }

    for(int col = 0; col < n; col++) {
        if(isSafe(row, col, board, n)) {
            board[row][col] = 'Q';    
            solve(row + 1, board, n);   
            board[row][col] = '.';     
        }
    }
}

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;
 

    vector<vector<char>> board(n, vector<char>(n, '.'));

    solve(0, board, n);
    cout<<"no of solutions:\n"<<counti<<endl;
    return 0;
}
