#include <iostream>
#include <vector>

using namespace std;

enum Difficulty {
	Easy,
	Hard
};


class Board
{
private:
	vector<vector<char>> grid;
	int size;
public:
	Board(int size)
	{
		//Constructor
		vector<vector<char>> map(size, vector<char>(size, ' '));
		grid = map;
		this->size = size;
	}
	void display()
	{
		//Prints Formated board to console
		cout << "   1   2   3" << endl;
		for (int row = 0; row < size; row++)
		{
			cout << row + 1 << "  ";
			for (int col = 0; col < size; col++)
			{
				cout << grid[row][col];
				if (col < size - 1) cout << " | ";
			}
			cout << endl;
			if (row < size - 1) cout << "  ---+---+---" << endl;
		}
	}
	bool makeMove(int row, int col, char symbol)
	{
		//Boolean indecate move success
		if (isValidMove(row, col))
		{
			grid[row][col] = symbol;
			return true;
		}
		return false;
	}
	bool isValidMove(int row, int column)
	{
		//Boolean indecates move validity
		if (row >= 0 && row < size && column >= 0 && column < size && grid[row][column] == ' ')
		{
			return true;
		}
		return false;
	}
	bool checkWin(char symbol)const
	{
		//Checks all WIN conditions
		//check rows
		for (int r = 0; r < size; r++)
		{
			bool win = true;
			for (int c = 0; c < size; c++)
			{
				if (grid[r][c] != symbol)
				{
					win = false;
					break;
				}
			}
			if (win) return true;
		}
		//check column
		for (int r = 0; r < size; r++)
		{
			bool win = true;
			for (int c = 0; c < size; c++)
			{
				if (grid[c][r] != symbol)
				{
					win = false;
					break;
				}
			}
			if (win) return true;
		}
		//check diagonal 1

		bool win = true;
		for (int c = 0; c < size; c++)
		{
			if (grid[c][c] != symbol)
			{
				win = false;
				break;
			}
		}
		if (win) return true;

		//check diagonal 2
		win = true;
		for (int r = 0; r < size; r++)
		{
			if (grid[r][size - 1 - r] != symbol)
			{
				win = false;
				break;
			}
		}
		if (win) return true;

		return false;

	}
	bool isFull() const
	{
		//Checks if all cells are occupied 
		for (int row = 0; row < size; row++)
		{
			for (int col = 0; col < size; col++)
			{
				if (grid[row][col] == ' ')
				{
					return false;
				}
			}
		}
		return true;
	}
	char getCell(int row, int col)const
	{
		//Returns the symbol
		return grid[row][col];
	}
	void reset()
	{
		//Clears all cells
		for (int row = 0; row < size; row++)
		{
			for (int col = 0; col < size; col++)
			{
				grid[row][col] = ' ';
			}
		}
	}
	int getSize()const
	{
		//Return the dimension of the board
		return size;
	}
};

class Player
{
private:
	string PName;
	char PSymbol;
public:
	Player(const string& name, char symbol)
	{
		//Initialize player
	}
	virtual void getMove(Board& board, int& row, int& col) = 0; //pure virtual function
	
	string getName()const
	{
		//Return Name
	}
	char getSymbol()const
	{
		//Return Symbol
	}
	void setName(const string& name)
	{
		//Update Player Name
	}
	virtual ~Player() = default;
};

class AIPlayer : public Player
{
private:
	Difficulty difficulty;
public:
	AIPlayer(const string& name, char symbol, Difficulty difficulty) : Player(name, symbol), difficulty(difficulty)
	{
		//Initialize AIPlayer
	}
	void getMove(Board& board, int& row, int& col)
	{
		//main move logic
		//Determine AI Move
		if (difficulty == Easy) {
			getRandomMove(board,row, col);
		}
		else {
			getBestMove(board,row, col);
		}
	}
	void setDifficulty(Difficulty d)
	{
		//Change AI Difficulty
		difficulty = d;
	}
	void getRandomMove(const Board& board, int& row, int& col)const
	{
		//Select Random valid move 
		//easy mode select a random valid move
		int b_size = board.getSize();
		vector<pair<int, int>> emptyCells;
		for (int i = 0; i < b_size; i++) {
			for (int j = 0; j < b_size; j++) {
				if (board.getCell(i, j) == ' ') {
					emptyCells.push_back({ i,j });
				}
			}
		}
		if (!emptyCells.empty()) {
			int index = rand() % emptyCells.size();
			row = emptyCells[index].first;
			col = emptyCells[index].second;
		}
	}
	void getBestMove(Board& board, int& row, int& col) const
	{
		//Find Optimal move
		int bestScore = -1000; // initialize to very low value so, any valid move will be higher
		int bestRow = -1;
		int bestCol = -1;
		int b_size = board.getSize();
		for (int i = 0; i < b_size; i++) {
			for (int j = 0; j < b_size; j++) {
				if (board.getCell(i, j) == ' ') {
					Board tempBoard = board;
                    tempBoard.makeMove(i, j, getSymbol());
                    int score = evaluateBoard(tempBoard);
					if (score > bestScore) {
						bestScore = score;
						bestRow = i;
						bestCol = j;
					}
				}
			}
		}
		row = bestRow;
		col = bestCol;
	}
	int evaluateBoard(const Board& board) const
	{
		//Evaluate board state
		if (board.checkWin(getSymbol())) { return +1; }
		char opponent = (getSymbol() == 'X') ? 'O' : 'X';
		if (board.checkWin(opponent)) { return -1; }
		if (board.isFull()) { return 0; }
		return 0;
	}
};

class Game
{
private:
	Board board;
public:
	Game() : board(3)
	{
		//Initialzes game
	}
	void start()
	{
		//Main game entry point
	}
	int showMenu()
	{
		//Display mode selection menu
		cout << "TIC - TAC - TOE GAME" << endl;
		cout << "==========================" << endl;
		cout << "1.Player vs Player" << endl;
		cout << "2.Player vs Computer (Easy)" << endl;
		cout << "3.Player vs Computer (Hard)" << endl;
		cout << "4.Exit" << endl << endl;
		cout << "Select game mode : ";

		int mode;
		cin >> mode;
		return mode;
	}
	void setupPVP()
	{
		//Configure player vs player mode
	}
	void setupPVC(Difficulty difficulty)
	{
		//Configure player vs computer mode
	}
	void switchPlayer()
	{
		//Alternate current Player
	}
	void handleHumanMove(Player& player)
	{
		//Processes human player input
	}
	void handleAIMove(AIPlayer& aiPlayer)
	{
		//Excute AI move
	}
	bool checkGameEnd()
	{
		//Checks win conditions
	}
	void displayResult()
	{
		//Shows game outcome message
	}
	void reset()
	{
		//Prepares game for new round 
	}
};

int main()
{
	Game game;
	bool playAgain = true;
	while (playAgain) {
		int mode = game.showMenu();

		switch (mode) {
		case 1:
			game.setupPVP();
			break;
		case 2:
			game.setupPVC(Easy);
			break;
		case 3:
			game.setupPVC(Hard);
			break;
		case 4:
			cout << "Goodbye!" << endl;
			return 0;
		default:
			cout << "Invalid choice. Please try again." << endl;
			continue;
		}
		game.start();
		game.displayResult();
		string again;
		cout << " Do you want to play again ? (yes or no )" << endl;
		cin >> again;
		if (again != "yes") {
			playAgain = false;
			game.reset();
			cout << "see you next time" << endl;
		}
		else {
			cout << "____start a new game____" << endl;
			game.reset(); // loop will show the menue again 
		}
	}

	return 0;
}