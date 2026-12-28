#include "King.h"
#include <string>
#include <cstdlib>
king::king() : Piece("king")
{

}
king::~king()
{

}
king::std::string isVaildMove(std::string move, Board board)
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

	int dCol = std::abs(dstCol - srcCol);
	int dRow = srd::abs(dstRow - srcRow);

	if (dCol > 1 || dRow > 1)
	{
		return "6";
	}
	return isCheck();
}

//need to use the board for this and I didnt build the board so I dont know how to do this 
king::bool isCheck()
{



}

king::bool isFirstMove()
{
	return this->firstMove;
}