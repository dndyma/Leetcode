#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<vector<int>> moves = {{0,0},{1,1},{2,0},{1,0},{1,2},{2,1},{0,1},{0,2},{2,2}};
    
    vector<vector<char>> board(3,vector<char>(3));

    bool isA = true;
    for(vector<int> move:moves) {
        board[move[0]][move[1]] = isA ? 'X':'O';
        isA = !isA;
    }

    for(int i = 0;i < 3;i++) {
        if(board[i][0] != ' ' && board[i][0] == 'X' && board[i][1] == 'X' && board[i][2] == 'X') {
            char v = board[i][0] == 'X' ? 'A':'B';
            cout << v << endl;
            return v;
        }
        if(board[0][i] != ' ' && board[0][i] == 'X' && board[1][i] == 'X' && board[2][i] == 'X') {
            char v = board[0][i] == 'X' ? 'A':'B';
            cout << v << endl;
            return v;
        } 
    }
    if(board[0][0] == 'X' && board[1][1]  == 'X' && board[2][2] == 'X') {
           char v = board[1][1] == 'X' ? 'A':'B';
            cout << v << endl;
            return v;
    } else if(board[0][2] == 'X' && board[1][1]  == 'X' && board[2][0] == 'X') {
            char v = board[1][1] == 'X' ? 'A':'B';
            cout << v << endl;
            return v;
    }
    string v = moves.size() == 9 ? "Draw":"Pending";
    cout << v << endl;
    return 0;
}
