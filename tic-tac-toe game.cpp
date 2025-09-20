<<<<<<< HEAD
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
	}
	void display()
	{
		//Prints Formated board to console
	}
	bool makeMove(int row, int col, char symbol)
	{
		//Boolean indecate move success
	}
	bool isValidMove(int row, int column)
	{
		//Boolean indecates move validity
	}
	bool checkWin(char symbol)const
	{
		//Checks all WIN conditions
	}
	bool isFull() const
	{
		//Checks if all cells are occupied 
	}
	char getCell(int row, int col)const
	{
		//Returns the symbol
	}
	void reset()
	{
		//Clears all cells
	}
	int getSize()const
	{
		//Return the dimension of the board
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
	virtual void getMove(int& row, int& col) = 0
	{
		// Abstract method to be implemented by derived classes
	}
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
	void getMove(int& row, int& col)
	{
		//Determine AI Move
	}
	void setDifficulty(Difficulty d)
	{
		//Change AI Difficulty
	}
	void getRandomMove(const Board& board, int& row, int& col)const
	{
		//Select Random valid move 
	}
	void getBestMove(Board& board, int& row, int& col)const
	{
		//Find Optimal move
	}
	int evaluateBoard(const Board& board)const
	{
		//Evaluate board state
	}
};

class Game
{
private:
public:
	Game()
	{
		//Initialzes game
	}
	void start()
	{
		//Main game entry point
	}
	void showMenu()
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

	game.showMenu();
	return 0;
}
=======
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
	}
	void display()
	{
		//Prints Formated board to console
	}
	bool makeMove(int row, int col, char symbol)
	{
		//Boolean indecate move success
	}
	bool isValidMove(int row, int column)
	{
		//Boolean indecates move validity
	}
	bool checkWin(char symbol)const
	{
		//Checks all WIN conditions
	}
	bool isFull() const
	{
		//Checks if all cells are occupied 
	}
	char getCell(int row, int col)const
	{
		//Returns the symbol
	}
	void reset()
	{
		//Clears all cells
	}
	int getSize()const
	{
		//Return the dimension of the board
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
	virtual void getMove(int& row, int& col) = 0
	{
		// Abstract method to be implemented by derived classes
	}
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
	void getMove(int& row, int& col)
	{
		//Determine AI Move
	}
	void setDifficulty(Difficulty d)
	{
		//Change AI Difficulty
	}
	void getRandomMove(const Board& board, int& row, int& col)const
	{
		//Select Random valid move 
	}
	void getBestMove(Board& board, int& row, int& col)const
	{
		//Find Optimal move
	}
	int evaluateBoard(const Board& board)const
	{
		//Evaluate board state
	}
};

class Game
{
private:
public:
	Game()
	{
		//Initialzes game
	}
	void start()
	{
		//Main game entry point
	}
	void showMenu()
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

	game.showMenu();
	return 0;
}
>>>>>>> d9ea14d5858be7cf02ed35d21a59a62eeaa4a1d0
