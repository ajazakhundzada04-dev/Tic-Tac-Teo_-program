#include <iostream>
using namespace std;

void display(char board[3][3]);
bool checkWin(char board[3][3], char player);

int main()
{
    char board[3][3] = {
        {'*','*','*'},
        {'*','*','*'},
        {'*','*','*'}
    };

    char player = 'X';
    int row, col;
    int turns = 0;

    while (turns < 9)
    {
        display(board);

        cout << "Player " << player << " enter row and column: ";
        cin >> row >> col;

        row--;
        col--;

        if (board[row][col] == '*')
        {
            board[row][col] = player;
            turns++;
        }
        else
        {
            cout << "Space already used. Try again.\n";
            continue;
        }


        if (checkWin(board, player))
        {
            display(board);
            cout << "Player " << player << " wins!\n";
            return 0;
        }


        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    display(board);
    cout << "Tie game!\n";

    return 0;
}

void display(char board[3][3])
{
    cout << "\n";

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << board[i][j] << " ";
        }

        cout << endl;
    }
}

bool checkWin(char board[3][3], char player)
{
    for (int i = 0; i < 3; i++)
    {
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