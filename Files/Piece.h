#pragma once
#include <iostream>
#include <string>
#include <array>
#include "Board.h"
const int board_size = 8;
class Piece
{
protected:
	char _type;

public:
	Piece(char type);
	virtual ~Piece();
	virtual std::string getType() const;
	virtual std::string isVaildMove(std::string move, Board board) = 0;
};

Piece::Piece(char type)
{
	_type = type;
}
