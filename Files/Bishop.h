#pragma once
#include "Piece.h"
#include <string>

class Bishop : public Piece
{
public:
	Bishop(char type);
	~Bishop();
	std::string isVaildMove(std::string move, Board board);
};
