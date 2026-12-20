#pragma once
#include "Piece.h"
#include <string>

class Rook : public Piece
{
public:
	Rook();
	~Rook();
	bool isFirstMove();
private:
	bool firstMove;
};

Rook::Rook()
{
}

Rook::~Rook()
{
}