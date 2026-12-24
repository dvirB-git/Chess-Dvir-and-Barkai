#pragma once
#include <iostream>
#include <string>
#include <array>
#include "Board.h"
const int board_size = 8;
class Piece
{
protected:
	char type;

public:
	Piece(std::string type);
	virtual ~Piece();
	virtual std::string getType() const;
	virtual int isValidMove(std::string move, const Board& board) const = 0;
};