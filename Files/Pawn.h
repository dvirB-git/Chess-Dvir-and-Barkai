#pragma once
#include "Piece.h"
#include <string>

class Pawn : private Piece
{
private: 
	bool firstMove = ;
public:
	~Pawn();
	Pawn();
	bool isFirstMove();
};
