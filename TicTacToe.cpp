#include <iostream>
using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

void displayBoard()
{
    cout << "\n";
    cout << "       TIC TAC TOE\n\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "       ";

        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j];

            if (j < 2)
                cout << "  |  ";
        }

        cout << endl;

        if (i < 2)
            cout << "      -------------\n";
    }

    cout << endl;
}

bool checkWinner()
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return true;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return true;
    }

    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return true;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return true;

    return false;
}

void resetBoard()
{
    char number = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            board[i][j] = number++;
        }
    }
}

int main()
{
    char choice;

    do
    {
        resetBoard();

        int player = 1;
        int position;
        int moves = 0;
        bool gameOver = false;

        char mark;

        cout << "\nWelcome to Tic Tac Toe Game!\n";

        while (!gameOver)
        {
            displayBoard();

            mark = (player == 1) ? 'X' : 'O';

            cout << "Player " << player
                 << " (" << mark << "), enter position (1-9): ";

            cin >> position;

            if (position < 1 || position > 9)
            {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            int row = (position - 1) / 3;
            int col = (position - 1) % 3;

            if (board[row][col] == 'X' ||
                board[row][col] == 'O')
            {
                cout << "Position already occupied! Try again.\n";
                continue;
            }

            board[row][col] = mark;
            moves++;

            if (checkWinner())
            {
                displayBoard();
                cout << "Congratulations! Player "
                     << player << " wins!\n";

                gameOver = true;
            }
            else if (moves == 9)
            {
                displayBoard();
                cout << "Game Draw!\n";
                gameOver = true;
            }
            else
            {
                player = (player == 1) ? 2 : 1;
            }
        }

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    cout << "\nThank you for playing!\n";
    cout << "Have a nice day!\n";

    return 0;
}
