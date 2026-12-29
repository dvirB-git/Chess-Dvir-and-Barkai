#include "Pawn.h"
#include <string>
#include <cstdlib>

Pawn::Pawn(char type) : Piece(type)
{
	firstMove = true;
}

Pawn::~Pawn()
{
}

std::string Pawn::isVaildMove(std::string move, Board board)
{
	std::string res = array(move);
	if (res.length() == 1)
	{
		return res;
	}
	int srcCol = res[0];
	int srcRow = res[1];
	int dstCol = res[2];
	int dstRow = res[3];

	int step = (dstRow > srcRow) ? 1 : -1;

	if (srcCol == dstCol && ((std::abs(dstRow - srcRow) == 2 && firstMove) || std::abs(dstRow - srcRow) == 1))
	{
		for (int row = srcRow + step; row != dstRow + step; row += step)
		{
			if (board[row][srcCol] != nullptr)
			{
				return "6";
			}
		}
		firstMove = false;
		return "0";
	}
	return "6";
}