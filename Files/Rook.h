#pragma once
#include "Piece.h"
#include <string>

class Rook : public Piece
{
public:
	Rook(char type);
	~Rook();
	//bool isFirstMove() const;
	std::string isVaildMove(std::string move, Board gameBoard) override;
private:
	//bool _firstMove;
};
