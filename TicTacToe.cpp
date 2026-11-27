#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

// Display Game Board
void displayBoard() {
    cout << "\n";
    cout << "     |     |     \n";
    cout << "  " << board[0][0] << "  |  "
         << board[0][1] << "  |  " << board[0][2] << "\n";

    cout << "_____|_____|_____\n";

    cout << "     |     |     \n";
    cout << "  " << board[1][0] << "  |  "
         << board[1][1] << "  |  " << board[1][2] << "\n";

    cout << "_____|_____|_____\n";

    cout << "     |     |     \n";
    cout << "  " << board[2][0] << "  |  "
         << board[2][1] << "  |  " << board[2][2] << "\n";

    cout << "     |     |     \n\n";
}

// Check Winner
bool checkWinner(char player) {

    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

// Main Function
int main() {

    int position;
    char player = 'X';
    int moves = 0;
    bool gameOver = false;

    cout << "===== TIC TAC TOE GAME =====\n";
    cout << "Player 1 = X\n";
    cout << "Player 2 = O\n";

    while (moves < 9 && !gameOver) {

        displayBoard();

        cout << "Player " << player
             << ", Enter Position (1-9): ";
        cin >> position;

        if (position < 1 || position > 9) {
            cout << "Invalid Position! Try Again.\n";
            continue;
        }

        int row = (position - 1) / 3;
        int col = (position - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            cout << "Position Already Occupied! Try Again.\n";
            continue;
        }

        board[row][col] = player;
        moves++;

        if (checkWinner(player)) {
            displayBoard();
            cout << "Congratulations! Player "
                 << player << " Wins!\n";
            gameOver = true;
        }
        else if (moves == 9) {
            displayBoard();
            cout << "Game Draw!\n";
            gameOver = true;
        }
        else {
            player = (player == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}