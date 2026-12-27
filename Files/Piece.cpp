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

std::string array(const std::string& move) const
{
    int srcCol = move[0] - 'a';
    int srcRow = move[1] - '1';
    int dstCol = move[2] - 'a';
    int dstRow = move[3] - '1';
    if (srcCol < 0 || srcCol > 7 || srcRow < 0 || srcRow > 7 || dstCol < 0 || dstCol > 7 || dstRow < 0 || dstRow > 7)
    {
        return "5";
    }

    if (srcCol == dstCol && srcRow == dstRow)
    {
        return "7";
    }
    return std::string{
        static_cast<char>(srcCol),
        static_cast<char>(srcRow),
        static_cast<char>(dstCol),
        static_cast<char>(dstRow) };
}