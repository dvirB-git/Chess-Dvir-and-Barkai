#pragma once
#include "Piece.h"
#include <string>

class Rook : public Piece
{
public:
	Rook();
	~Rook();
	bool isFirstMove() const;
	std::string isVaildMove(std::string move, Piece* board[][]) override;
private:
	bool firstMove;
};

