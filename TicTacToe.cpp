#include <iostream>
using namespace std;

int main()
{
	// variable's definition.
	int choice;							// Player choice.	
	int playerBoard[3][3] =
	{
		{1, 2, 3},
		{4, 5, 6},
		{7, 8, 9}
	};
	char player1 = 'X', player2 = 'O';	// Players.
	
	cout << "\t  Tic Tac Toe.\n";
	cout << endl << "Player 1 = X\t Player 2 = O\n" << endl;
	
	cout << "\t    " << playerBoard[0][0] << " " << playerBoard[0][1] << " " << playerBoard[0][2] << endl;
	cout << "\t    " << playerBoard[1][0] << " " << playerBoard[1][1] << " " << playerBoard[1][2] << endl;
	cout << "\t    " << playerBoard[2][0] << " " << playerBoard[2][1] << " " << playerBoard[2][2] << endl;
	
	
	return 0;
}
