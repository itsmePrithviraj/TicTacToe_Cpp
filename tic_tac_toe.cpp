#include <iostream>
using namespace std;

class TicTacToe{
char b[9];//board array
char currentplayer;//player
public:
TicTacToe(){//constructor for initialising the board as well as player
    for (int i = 0; i < 9; i++)
    {
        b[i]=i+'1';
    }
    currentplayer='X';
}
void displayboard(){//function to display the board
    cout<<endl;
    cout<<"  "<<b[0]<<"   |   "<<" "<<b[1]<<"   |   "<<" "<<b[2]<<endl;
    cout<<"------------------------"<<endl;
    cout<<"  "<<b[3]<<"   |   "<<" "<<b[4]<<"   |   "<<" "<<b[5]<<endl;
    cout<<"------------------------"<<endl;
    cout<<"  "<<b[6]<<"   |   "<<" "<<b[7]<<"   |   "<<" "<<b[8]<<endl;
    cout<<endl;
    
}
void marktheboard(){//function for the player to mark the board
    int position;
    cout<<"player "<<currentplayer<<" enter a position:";
    cin>>position;
    if (b[position-1]!='X' && b[position-1]!='O')
    {
        b[position-1]=currentplayer;
    }else{
        cout<<"\n Invalid move.Try Again!!";
        marktheboard();

    }

}

bool checkWin() {//checks for the winner
        // Check rows, columns, and diagonals
        if ((b[0] == b[1] && b[1] == b[2]) ||
            (b[3] == b[4] && b[4] == b[5]) ||
            (b[6] == b[7] && b[7] == b[8]) ||
            (b[0] == b[3] && b[3] == b[6]) ||
            (b[1] == b[4] && b[4] == b[7]) ||
            (b[2] == b[5] && b[5] == b[8]) ||
            (b[0] == b[4] && b[4] == b[8]) ||
            (b[2] == b[4] && b[4] == b[6])) {
            return true;
        }
        return false;
    }
     bool checkDraw() {//checks if the game is draw
        for (int i = 0; i < 9; i++) {
            if (b[i] != 'X' && b[i] != 'O') {
                return false;  // There is still an available move
            }
        }
        return true;
    }

     void switchPlayer() {//player changes
        currentplayer = (currentplayer == 'X') ? 'O' : 'X';
    }
    void playGame() {//function where the game is being played 
        while (true) {
            displayboard();
            marktheboard();
            
            if (checkWin()) {
                displayboard();
                cout << "Player " << currentplayer << " wins!" << endl;
                break;
            } else if (checkDraw()) {
                displayboard();
                cout << "It's a draw!" << endl;
                break;
            }
            
            switchPlayer(); // Switch turns
        }
    
    }
};
int main(){
    TicTacToe game;
    game.playGame();
    
}