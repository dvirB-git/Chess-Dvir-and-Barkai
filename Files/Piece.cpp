#include "Piece.h"

Piece::Piece(std::string type)
{
	this->type = type;
}
Piece::~Piece()
{
}

std::string Piece::getType() const
{
	return this->type;
}