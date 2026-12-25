#include "Rook.h"
#include "Bourd.h"
#include <string>
Rook::Rook() : Piece("Rook"), firstMove(true)
{
	
}

Rook::~Rook()
{
}

bool Rook::isFirstMove() const
{
	return this->firstMove;
}

std::string Rook::isVaildMove(std::string move, Piece* board[][8])
{
	if (move.length() != 4)
	{
		return "5";
	}
	std::string src = move.substr(0, 2);
	std::string dst = move.substr(2, 2);

	int srcCol = src[0] - 'a';
	int srcRow = src[1] - '1';
	int dstCol = dst[0] - 'a';
	int dstRow = dst[1] - '1';
	//גבולות הלוח אינדיקסים לא חוקיים
	if (srcCol < 0 || srcCol > 7 || srcRow < 0 || srcRow > 7 || dstCol < 0 || dstCol > 7 || dstRow < 0 || dstRow > 7)
	{
		return "5";
	}

	//משבצת המקור והיעד שוות
	if (srcCol == dstCol && srcRow == dstRow)
	{
		return "7";
	}

	//תזוזה לא חוקית 
	if (srcCol != dstCol && srcRow != dstRow)
	{
		return "6";
	}

	//חישוב כיוון הצעד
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