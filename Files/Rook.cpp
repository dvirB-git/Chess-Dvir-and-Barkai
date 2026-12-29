#include "Rook.h"
#include "Board.h"
#include <string>
Rook::Rook(char type) : Piece(type) {}

Rook::~Rook()
{
}


std::string Rook::isVaildMove(std::string move, Board gameBoard)
{
	std::array<std::array<Piece*, board_size>, board_size> board = gameBoard.getBoard();
	std::string res = array(move);
	if (res.length() == 1)
	{
		return res;
	}
	int srcCol = res[0];
	int srcRow = res[1];
	int dstCol = res[2];
	int dstRow = res[3];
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