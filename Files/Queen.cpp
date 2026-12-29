#include "Queen.h"
#include <string>
#include <cstdlib>
Queen::Queen(char type) : Piece(type) {}
Queen::~Queen()
{
}
std::string Queen::isVaildMove(std::string move, Board gameBoard)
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

	if (std::abs(dstCol - srcCol) == std::abs(dstRow - srcRow) || dstCol == srcCol || dstRow == srcRow)
	{
		int stepCol = (dstCol > srcCol) ? 1 : ((dstCol < srcCol) ? -1 : 0);
		int stepRow = (dstRow > srcRow) ? 1 : ((dstRow < srcRow) ? -1 : 0);

		int col = srcCol + stepCol;
		int row = srcRow + stepRow;

		while (col != dstCol || row != dstRow)
		{
			if (board[row][col] != nullptr)
			{
				return "6";
			}
			col += stepCol;
			row += stepRow;
		}
		return "0";
	}
	return "6";
}