#pragma once
#include <iostrem>
#include <string>
class Piece
{
protected:
	std::string type =;
	virtual ~Piece();
public:
	Piece(std::string type);
	virtual std::string getType() const;
	virtual std::string isVaildMove(std::string move, Piece board[][]) = 0;
};



