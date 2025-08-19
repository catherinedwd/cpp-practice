#include <iostream>
using namespace std;

char board[3][3] = { {'1','2','3'},
                     {'4','5','6'},
                     {'7','8','9'} };

void displayBoard() {
    cout << "\n";
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << "\n";
    cout << "---|---|---\n";
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << "\n";
    cout << "---|---|---\n";
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << "\n";
    cout << "\n";
}

bool checkWin() {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2]) return true;
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i]) return true;
    }
    // cek diagonal
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) return true;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) return true;

    return false;
}

bool checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
    return true;
}

int main() {
    int choice, row, col;
    char turn = 'X';
    bool gameOver = false;

    cout << "=== TIC TAC TOE ===\n";
    displayBoard();

    while (!gameOver) {
        cout << "Giliran Player " << turn << " (pilih posisi 1-9): ";
        cin >> choice;

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        if (choice < 1 || choice > 9 || board[row][col] == 'X' || board[row][col] == 'O') {
            cout << "Posisi tidak valid, coba lagi!\n";
            continue;
        }

        board[row][col] = turn;
        displayBoard();

        if (checkWin()) {
            cout << "Player " << turn << " menang!\n";
            gameOver = true;
        } else if (checkDraw()) {
            cout << "Permainan seri!\n";
            gameOver = true;
        } else {
            turn = (turn == 'X') ? 'O' : 'X'; 
        }
    }

    return 0;
}
