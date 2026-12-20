#pragma once
#include "Piece.h"
#include <string>

class King : private Piece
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