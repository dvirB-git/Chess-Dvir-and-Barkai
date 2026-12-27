#include "Bishop.h"
#include <string>
#include <cmath>
Bishop::Bishop() : Piece("Bishop")
{

}
Bishop::~Bishop()
{

}

std::string Bishop::isVaildMove(std::string move, Piece* board[][8])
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
	//תזוזה לא חוקית של הכלי
	if (std::abs(dstRow - srcRow) != std::abs(dstCol - srcCol))
	{
		return "6";
	}

	int rowStep = 0;
	int colStep = 0;
	if (dstRow > srcRow)
	{
		rowStep = 1;
	}
	else if (dstRow < srcRow)
	{
		rowStep = -1;
	}

	if (dstCol > srcCol)
	{
		colStep = 1;
	}
	else if (dstCol < srcCol)
	{
		colStep = -1;
	}

	int curRow = srcRow + rowStep;
	int curCol = srcCol + colStep;

	while (curRow != dstRow || curCol != dstCol)
	{
		if (board[curRow][curCol] != nullptr)
		{
			return "6";
		}
		curRow += rowStep;
		curCol += colStep;
	}
	return "0";
}