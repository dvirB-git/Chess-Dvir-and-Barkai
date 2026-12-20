#pragma once
#include "Piece.h"
#include <string>
class Board
{
privet:
	Piece board[][] = ;
	int getColumn(char letter);
	int isValidMove(std::string move);
	~Board()

public:
	Board(std::string startPos);
	int move(std::string move, bool& whiteTurn);
};