#pragma once
#include "Piece.h"
#include <string>

class Rook : public Piece
{
public:
	Rook();
	~Rook();
<<<<<<< HEAD
};
=======
	bool isFirstMove() const;
	std::string isVaildMove(std::string move, Piece* board[][]) override;
private:
	bool firstMove;
};

>>>>>>> e6b20d5afedee74e16710ff294ca7a3e9f4d3b7b
