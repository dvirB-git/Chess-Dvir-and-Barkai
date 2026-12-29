#include "Bishop.h"
#include <string>
#include <cmath>
Bishop::Bishop(char type) : Piece(type) {}
Bishop::~Bishop() {}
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