#include "King.h"
#include <string>
#include <cstdlib>
King::King(char type) : Piece(type) {}
King::~King()
{

}

std::string isVaildMove(std::string move, Board board)
{
	std::string res = Piece::array(move);
	if (res.length() == 1)
	{
		return res;
	}
	int srcCol = res[0];
	int srcRow = res[1];
	int dstCol = res[2];
	int dstRow = res[3];

	int dCol = std::abs(dstCol - srcCol);
	int dRow = std::abs(dstRow - srcRow);

	if (dCol > 1 || dRow > 1)
	{
		return "6";
	}
}


bool King::isFirstMove() const
{
	return _firstMove;
}
