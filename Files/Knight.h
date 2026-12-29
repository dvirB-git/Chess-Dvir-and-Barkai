#pragma once
#include "Piece.h"
#include <string>

class Knight : public Piece
{
public:
	Knight(char type);
	~Knight();
	bool isValidMove(std::string move, Board gameBoard);
};