/*
 * Book: c programming a modern aproach, 2nd edition
 * Chapter: 16
 * Exercise: 22
 * Prompt: Let chess_pices be the following enumeration:
 *  enum chess_picess {KING, QUEEN, ROOK, BISHOP, KNIGHT, PAWN};
 *
 * a) Write a declaration (including an initializer) for a constant array of integers named, piece_value that stores the numbers 200,9,5,3,3, and 1, representing the value of each chess_piece.
 * b) (c99) Repeat part (a), but use a designed initializer to initialize the array. Use the enummeration constants in chess_pice as subscripting in the designators.
 *
 */

//a
enum chess_pieces {KING, QUEN, ROOK, BISHOP, KNIGHT, PAWN};

const int piece_value[] = {200,9,5,3,3,1};

//b
enum chess_pieces {KING, QUEN, ROOK, BISHOP, KNIGHT, PAWN};

const int piece_value[] = {
      [KING] = 200,
      [QUEN] = 9,
      [ROOK] = 5,
      [BISHOP] = 3,
      [KNIGHT] = 3,
      [PAWN] = 1
};