#pragma once
#include "Piece.h"
#include <string>
class Board
{
privete:
	Piece board[][] = ;
	int getColumn(char letter);
	int isValidMove(std::string move);

public:
	Board(std::string startPos);
	int move(std::string move, bool& whiteTurn);
	~Board()
};