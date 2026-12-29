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
	char getType() const;
	virtual std::string isVaildMove(std::string move, Board board) = 0;
	static std::string array(const std::string& move); // check the borders of the board and if the dst and the src is the same and make arrey
};

