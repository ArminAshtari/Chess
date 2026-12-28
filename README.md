## C++ Chess 
A fun first OOP project. Where i learned enum, structs, references and basic program organization.

Note: This is an early version of the program and i plan to expand the code as i learn more c++ and OOP concepts.
## Overall Structure
 
- Layer 1 - Board Initializing
- Layer 2 - Piece Placement 
- Layer 3 - Piece Movement

## Placing the pieces

we make an enum class for both ***PieceType*** and ***Color*** to assign a type and color to each piece.
- enum class PieceType { none, pawn, rook ,knight, bishop, king, queen } ;
- enum class Color { none, black, white } ;

and the Piece Structure  
- struct Piece
{
    PieceType type{PieceType::none};
    Color color{Color::none};
};
To set values to all pieces

## Movement Algorithm

- 1.Input Validation
- 2.Parsing
- 3.Piece Validation
- 4.Move Validation
- 5.Turns / Switching Players
- 6.Check/Chekmate Detection

*Validating* and *Validating for Piece* means that we check to see if the selected board[row][col] is not empty
and check to see wether other pieces are blocking the path respectively.
