#pragma once
#include "Piece.h"
#include <string>

class Bishop : public Piece
{
public:
	Bishop();
	~Bishop();
	std::string isVaildMove(std::string move, Board board) override;
};
