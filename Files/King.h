#pragma once
#include "Piece.h"
#include <string>

class King : public Piece
{
private:
	bool firstMove;
	bool isCheck;

public:
	King();
	~King();
	bool isCheck();
	bool isFirstMove();
};