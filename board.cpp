#include <iostream>
#include <vector>
using namespace std;

class Board 
{
   public: 

          vector<vector<char>> board;

          Board()
          {
            board = vector<vector<char>>(3, vector<char>(3, ' '));
          }

          void display_board()
          {
             for(int i = 0; i < board.size(); i++)
               {
                 for(int j = 0; j < board[i].size(); j++)
                 {
                     cout << board[i][j] << "|" ;
                 }
                 cout << endl;
               }
          }

          bool make_move(int row, int col, char player)
          {
            if(row >= 0 && row < board.size() && col >=0 && col < board[row].size())
            {
              if(board[row][col] == ' ')
              {
                board[row][col] = player;
                cout << "move updated" << endl;
                display_board();
                return 1;
              }
              else
              {
                cout << "Position already filled" << endl;
                return 0;
              }
            }
            else
            {
              cout<< "Invalid move, out of the board" << endl;
              return 0;
            }
              
          }

        char checkWinner() {
    // Check rows
       for (int i = 0; i < 3; i++) {
        if (board[i][0] != ' ' && 
            board[i][0] == board[i][1] && 
            board[i][1] == board[i][2]) {
            return board[i][0];
        }
    }

    // Check columns
    for (int j = 0; j < 3; j++) {
        if (board[0][j] != ' ' &&
            board[0][j] == board[1][j] &&
            board[1][j] == board[2][j]) {
            return board[0][j];
        }
    }

    // Check diagonals
    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2]) {
        return board[0][0];
    }
    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0]) {
        return board[0][2];
    }

    // No winner yet
    return ' ';
}

};

int main()
{
    Board b;
    b.display_board();
    bool Xturn = 1;
    int x,y;
    char player;
    int i = 0;
    while(i < 9)
    {

      player = Xturn ? 'X' : 'O';
        
        cout << "Player "<< player <<" to make the next move, give the move details " << endl;
        cout << "X:" ;
        cin >> x ;
        cout << "Y: ";
        cin >> y; 
        if(b.make_move(x,y, player))
        {
         Xturn = !Xturn;         // toggle the flag after a successful move for the other player to play now
         i++;
         cout << "Move successful" << endl;
         char winner = b.checkWinner();
         if(winner != ' ')
         {
           cout << "Player " << winner << " has won the game" << endl;
           break;
         }
       }
       else
       {
         cout << "Make another move" << endl;
        }  
      }
      if(i == 9)
      cout << "It's a draw" << endl;
    return 0;
}