#pragma once
#include <iostream>
#include <string>
#include <array>
#include "Board.h"
const int board_size = 8;
class Piece
{
protected:
	std::string _type;

public:
	Piece(char type);
	virtual ~Piece();
	virtual std::string getType() const;
	virtual std::string isVaildMove(std::string move, Board board) = 0;
	virtual std::string array(const std::string& move) const; // check the borders of the board and if the dst and the src is the same and make arrey
};

Piece::Piece(char type)
{
	_type = type;
}
