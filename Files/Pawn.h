#pragma once
#include "Piece.h"
#include <string>

class Pawn : public Piece
{
private: 
	bool firstMove;
public:
	~Pawn();
	Pawn();
	bool isFirstMove();
	std::string isVaildMove(std::string move, Board board);
};
