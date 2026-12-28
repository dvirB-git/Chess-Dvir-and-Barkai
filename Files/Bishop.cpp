#include "Bishop.h"
#include <string>
#include <cmath>
Bishop::Bishop(char type) : Piece(type) {}
std::string isVaildMove(std::string move, Board gameBoard)
{
	std::string src = move.substr(0, 2);
	std::string dst = move.substr(2, 2);
	std::array<std::array<Piece*, board_size>, board_size> board = gameBoard.getBoard();
	int srcCol = src[0] - 'a';
	int srcRow = src[1] - '1';
	int dstCol = dst[0] - 'a';
	int dstRow = dst[1] - '1';
	//גבולות הלוח אינדיקסים לא חוקיים
	if (srcCol < 0 || srcCol > 7 || srcRow < 0 || srcRow > 7 || dstCol < 0 || dstCol > 7 || dstRow < 0 || dstRow > 7)
	{
		return "5\0";
	}

	//משבצת המקור והיעד שוות
	if (srcCol == dstCol && srcRow == dstRow)
	{
		return "7\0";
	}
	//תזוזה לא חוקית של הכלי
	if (std::abs(dstRow - srcRow) != std::abs(dstCol - srcCol))
	{
		return "6\0";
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
			return "6\0";
		}
		curRow += rowStep;
		curCol += colStep;
	}
	return "0\0";
}
Bishop::~Bishop()
{

}

