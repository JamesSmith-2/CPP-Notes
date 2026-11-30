


/**
 * \CandyLand
struct -> candy, card, treasure, 
class -> Player, Board, Tile, Store, Riddles, CandyLand, CandyStore, 

Events, Riddles/Puzzle (struct / class), 
*/

class CandyLand
{

    public:

        startGame(); // leave this public so that the user can only start the game, then the game runs itself

    private:
            setupGame(); // board and tiles
        loadCharacters();
        setupBoard();


};

CandyLand:: setupGame() // put the functions of the game within the setup game
{
    setupBoard();
    startGame();
}

getColorTile()

/**
 * CandyLand
struct -> candy, card, treasure, 
class -> Player, Board, Tile, Store, Riddles, CandyLand, CandyStore, 

Events, Riddles/Puzzle (struct / class), 
 * 0. Setup Game
 *  setup the board -> 83 tiles
 *  place candystores
 *  place special tiles
 *  ...

 * 1. load available candy from file -> candystore, candyland, 
 * 2. Visit candystore -> Board, Candyland
 * 3. Load Charaacters from file
 * 4. Choose a character
 * 5. Choose number of players
 * 
*/

struct Card
{
    string color;
    bool is_double;
}

// min -> 1 and max -> 3
// 1 -> pink
// 2 -> green
// 3 -> blue

/**
 * 1 -> 27 : pink tile
 * 28 -> 53 : blue tile
 * 54 -> 82 : green tile
*/