#pragma once
#include "Piece.h"
#include <string>

class King : public Piece
{
public:
	King(char type);
	~King();
	bool isCheck() const;
	bool isFirstMove() const;
	std::string isVaildMove(std::string move, Board board);
private:
	bool _firstMove;
};