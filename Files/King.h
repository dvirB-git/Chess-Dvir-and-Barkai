#pragma once
#include "Piece.h"
#include <string>

class King : public Piece
{
private:
	bool firstMove;
	bool isCheck;

public:
	King(char type);
	~King();
	bool isCheck();
	bool isFirstMove();
	std::string isVaildMove(std::string move, Board board);
};