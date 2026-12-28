#include <array>
#include <iostream>
#include <math.h>

enum class PieceType{none, pawn, rook,knight, bishop, king, queen};
enum class Color{none, black, white};

struct Piece 
{
    PieceType type{PieceType::none};
    Color color{Color::none};
};
//functions
void initializeboard(std::array <std::array<Piece , 8 >, 8 >& board);
void placing(std::array <std::array<Piece , 8 >, 8 >& board); 
void display(const std::array <std::array<Piece , 8 >, 8 >& board);
void PlacePiece(std::array <std::array<Piece , 8 >, 8 >& board, int row, int col, PieceType type, Color color);
void movepiece(std::array <std::array<Piece, 8 >, 8 >& board);

/*if the torow and tocol variables dont make sense.they will at the end 
they had to be changed in able to make moves */

int main()
{
std::array<std::array<Piece, 8>, 8> board{};
PieceType type = PieceType::pawn;
Color color = Color::white ;
initializeboard(board) ;
placing(board) ;
display(board) ;
movepiece(board);

while (true)
{
    movepiece(board);
}//this shoudl end when checkmated 

return 0;
}
//we initialize the board set everything in its place + should run once at start 
void initializeboard(std::array <std::array<Piece , 8 >, 8 >& board)
{
for(int torow = 7 ; torow >= 0 ; --torow)
{
    for(int tocol = 0 ; tocol < 8 ; ++tocol)
    {
    board[torow][tocol].type  = PieceType::none;
    board[torow][tocol].color = Color::none;
    }
} 
}
//PLACING PIECES + should run once 
void placing(std::array <std::array<Piece , 8 >, 8 >& board) 
{
//WHITE PIECES
for(int tocol = 0 ; tocol < 8 ; ++tocol)
{PlacePiece(board,1,tocol,PieceType::pawn,Color::white);}
PlacePiece(board,0,0,PieceType::rook,Color::white);
PlacePiece(board,0,7,PieceType::rook,Color::white);
PlacePiece(board,0,1,PieceType::knight,Color::white);
PlacePiece(board,0,6,PieceType::knight,Color::white);
PlacePiece(board,0,2,PieceType::bishop,Color::white);
PlacePiece(board,0,5,PieceType::bishop,Color::white);
PlacePiece(board,0,4,PieceType::king,Color::white);
PlacePiece(board,0,3,PieceType::queen,Color::white);
//BLACK PIECES
for(int tocol = 0 ; tocol < 8 ; ++tocol)
{PlacePiece(board,6,tocol,PieceType::pawn,Color::black);}
PlacePiece(board,7,0,PieceType::rook,Color::black);
PlacePiece(board,7,7,PieceType::rook,Color::black);
PlacePiece(board,7,1,PieceType::knight,Color::black);
PlacePiece(board,7,6,PieceType::knight,Color::black);
PlacePiece(board,7,2,PieceType::bishop,Color::black);
PlacePiece(board,7,5,PieceType::bishop,Color::black);
PlacePiece(board,7,4,PieceType::king,Color::black);
PlacePiece(board,7,3,PieceType::queen,Color::black);
}
//this should run everytime we change a row or col value + eveythime a piece is moved
void display(const std::array <std::array<Piece , 8 >, 8 >& board)
{
for(int torow = 7; torow >= 0 ; --torow)
{
    for(int tocol = 0 ; tocol < 8 ; ++tocol)
    {
//MAIN BOARD
        if(board[torow][tocol].type == PieceType::none)
        {
            std::cout << " . " ;
        }
//FOR PAWN
        else if(board[torow][tocol].type == PieceType::pawn)
        {
            if(board[torow][tocol].color == Color::white)
            {
                std::cout << "wP " ;
            }
            else 
            {
                std::cout << "bP " ;
            }
        }
//FOR ROOK
        else if(board[torow][tocol].type == PieceType::rook)
        {
            if(board[torow][tocol].color == Color::white)
            {
                std::cout << "wR ";
            }
            else
            {
                std::cout << "bR "; 
            } 
        }
//FOR KNGIHT
        else if(board[torow][tocol].type == PieceType::knight)
        {
            if(board[torow][tocol].color == Color::white)
        {
            std::cout << "wN ";
        }
        else
        {
            std::cout << "bN " ;
        }
        }
//FOR BISHOP
        else if(board[torow][tocol].type == PieceType::bishop)
        {
            if(board[torow][tocol].color == Color::white)
            {
                std::cout << "wB " ;
            }
            else{
                std::cout << "bB " ;
            }
        }
//FOR KING
        else if(board[torow][tocol].type == PieceType::king)
        {
            if(board[torow][tocol].color == Color::white)
            {
                std::cout << "wK " ;
            }
            else
            {
                std::cout << "bK " ;
            }
        }
//FOR QUEEN
        else if(board[torow][tocol].type == PieceType::queen)
        {
            if(board[torow][tocol].color == Color::white)
            {
                std::cout << "wQ " ;
            }
            else
            {
                std::cout << "bQ " ;
            }
        }
        
    }std::cout << '\n' ;
}
}
//placing the pieces
void PlacePiece(
    std::array <std::array<Piece, 8 >, 8 >& board,
    int  torow,
    int  tocol,
    PieceType type,
    Color color)
{
    board[torow][tocol].type  = type ;
    board[torow][tocol].color = color ;
}

//BULLSHIT CHANGE THE CODE: WONT GIVE YOU WHAT YOU WANT 
//void checkPath(
//std::array <std::array<Piece , 8 >, 8 >& board,
//int torow,int tocol,
//int fromrow,int fromcol
//)
//{
/*WTF even is this two whiles ? they dont even make sense 
fromrow++ is srong can get higher than 7 and lower than 0 if the added the negative (fromrow--)___ same for col too
we must check all the possible boxes between the first location to the desired one
if empty the move is allowed 
sounds like a bool function thing but cant put for while if inside so we have to take another aproach 
*/
//    while(fromrow,torow <= fromrow ,fromrow++ )
//    {
//        board[fromrow][fromcol].type == PieceType::none;
//    }
//    
//    while(fromcol,tocol <= fromcol ,fromcol++)
//    {
//        board[fromrow][fromcol].type == PieceType::none;
//    }
//}

void movepiece( std::array <std::array<Piece, 8 >, 8 >& board )
{   
//changing the block values ::(final place)none -> pawn && (initial place)pawn -> none
    int  fromrow ;
    int  fromcol ;
    int  torow ;
    int  tocol ;
    std::cout << "Select Piece \n" ;
    std::cout << "From Row : " ;
    std::cin  >> fromrow ;
    std::cout << "col : " ;
    std::cin  >> fromcol ;
    std::cout << "To Row : " ;
    std::cin  >> torow ;
    std::cout << "col : " ;
    std::cin >> tocol ;
//FOR THE PAWNS
if(board[fromrow][fromcol].type == PieceType::pawn)
{

//VALID MOVES (TAKING + UP 2 SQUARES + UP 1) FOR ALL PAWNS
    bool one_up
    {
    abs(torow - fromrow) == 1 &&
    fromcol == tocol &&
    board[torow][tocol].type == PieceType::none &&
    board[torow][tocol].color == Color::none
    };

    bool two_up
    {
        (fromrow == 1 || fromrow == 6) &&
        abs(torow - fromrow) == 2 &&
        fromcol == tocol &&
        board[torow][tocol].type == PieceType::none &&
        board[torow][tocol].color == Color::none
    };
    
    bool OveralMovement 
    {
    };

    bool taking
    {
        abs(tocol - fromcol == 1) && abs(torow - fromrow) == 1 &&
        ((board[fromrow][fromcol].color == Color::white && board[torow][tocol].color == Color::black) ||
        (board[fromrow][fromcol].color == Color::black && board[torow][tocol].color == Color::white))
    };
    bool validPawn = one_up || two_up || taking ;

//WHITE PAWN
    if(board[fromrow][fromcol].color == Color::white)
    {
        if(validPawn)
        {
            //we set the "from" block to "."
            //we set the "to" block to a "white" pawn
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::pawn,Color::white);
            display(board);
        }else
        {
            std::cout << "Illegal Move : \n";
        }
    }
//BLACK PAWN
    if(board[fromrow][fromcol].color == Color::black)
    {
        if(validPawn)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::pawn,Color::black);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move : \n";    
        }
    }
}
//STILL JUMPOING AROUND FIX AFTER ALL PIECE MNOVEMENTS ARE DONE
//FOR ROOKS
if(board[fromrow][fromcol].type == PieceType::rook)
{
    bool moveH {fromcol == tocol && board[torow][tocol].type == PieceType::none};
    bool moveV {fromrow == torow && board[torow][tocol].type == PieceType::none} ;
    bool takeR {  (board[fromrow][fromcol].color == Color::white && board[torow][tocol].color == Color::black)
                ||(board[fromrow][fromcol].color == Color::black && board[torow][tocol].color == Color::white)} ;
    bool validRook = (moveH || moveV) || takeR ;

    if(board[fromrow][fromcol].color == Color::white)
    {
        if(validRook)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::rook,Color::white);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move : \n" ;
        }
    }

    if(board[fromrow][fromcol].color == Color::black)
    {
        if(validRook)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::rook,Color::black);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move : \n" ;
        }
    }
}
//STILL JUMPING AROUND FIX AFTER ALL PIECE MNOVEMENTS ARE DONE
//FOR KNIGHT
if(board[fromrow][fromcol].type == PieceType::knight)
{

    bool move   { ((abs(torow - fromrow) == 2 && abs(fromcol - tocol) == 1 ) || (abs(tocol - fromcol) == 2 && abs(fromrow - torow) == 1))
                &&(board[torow][tocol].type == PieceType::none && board[torow][tocol].color == Color::none)
                };
    
    bool takeK  {((abs(torow - fromrow) == 2 && abs(fromcol - tocol) == 1 ) || (abs(tocol - fromcol) == 2 && abs(fromrow - torow) == 1))
                &&((board[fromrow][fromcol].color == Color::white && board[torow][tocol].color == Color::black)
                ||(board[fromrow][fromcol].color == Color::black && board[torow][tocol].color == Color::black))
                };

    bool validKnight { move || takeK } ;

    if(board[fromrow][fromcol].color == Color::white)
    {
        if(validKnight)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::knight,Color::white);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move \n" ;
        }
    }

    if(board[fromrow][fromcol].color == Color::black)
    {
        if(validKnight)
        {    
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::knight,Color::black);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move \n" ;
        }
    }
}
//FOR BISHOP
if(board[fromrow][fromcol].type == PieceType::bishop)
{
    //???????????????????
    
    int a ;
    int b ;
    int n ;
    abs(fromrow - torow) == a ;
    abs(fromcol - tocol) == b ;

    bool True { a/b == 1} ;
    n = a ;
    bool move {
        (abs(fromrow - torow) == n) && (abs(fromcol - tocol) == n)
    };
    bool takeB {  };

    bool validBishop { move } ;

    if(board[fromrow][fromcol].color == Color::white)
    {
        if(validBishop)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::bishop,Color::white);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move \n" ;
        }
    }

    if(board[fromrow][fromcol].color == Color::black)
    {
        if(validBishop)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::bishop,Color::black);
            display(board);
        }
        else
        {
            std::cout << "Illegal Move \n" ;
        }
    }
}
//FOR KING
if(board[fromrow][fromcol].type == PieceType::king)
{
    bool move {
        (board[torow][tocol].color == Color::none) && 
        (((abs(fromrow - torow) == 1) || (abs(fromcol - tocol) == 1 )) || ((abs(fromrow - torow) == 1) && (abs(fromcol - tocol) == 1)) )
        };
    bool take { (board[fromrow][fromcol].color == Color::white && board[torow][tocol].color == Color::none)
        || (board[fromrow][fromcol].color == Color::black && board[torow][tocol].color == Color::black)  };
    bool validKing { move || take } ;

    if(board[fromrow][fromcol].color == Color::white)
    {
        if(validKing)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::king,Color::white);
            display(board);
        }
        else{
            std::cout << "Illegal move \n" ;
        }
    }
    if(board[fromrow][fromcol].color == Color::black)
    {
        if(validKing)
        {
            PlacePiece(board,fromrow,fromcol,PieceType::none,Color::none);
            PlacePiece(board,torow,tocol,PieceType::king,Color::black);
            display(board);
        }
        else{
            std::cout << "Illegal move \n " ;
        }
    }
}
//FOR QUEEN 
if(board[fromrow][fromcol].type == PieceType::queen)
{
    // copy validBishop and ValidRook here 
}

}