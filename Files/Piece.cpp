#include "Piece.h"

Piece::Piece(char type)
{
	_type = type;
}
Piece::~Piece()
{
}

char Piece::getType() const
{
	return _type;
}