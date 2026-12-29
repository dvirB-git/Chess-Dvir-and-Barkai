#pragma once
#include "Piece.h"
#include <string>

class Queen : public Piece
{
public:
	Queen(char type);
	~Queen();
	std::string isVaildMove(std::string move, Board board);
};