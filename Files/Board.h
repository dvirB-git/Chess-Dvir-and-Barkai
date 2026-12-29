#pragma once
#include "Piece.h"
#include <string>
class Board
{
public:
	~Board();
	Board(std::string startPos);
	std::string move(std::string move, bool& whiteTurn);
	std::array<std::array<Piece*, board_size>, board_size> getBoard() const;
private:
	std::array<std::array<Piece*, board_size>, board_size> _board;
	int getColumn(char letter);
	void newPiece(char type, int column, int row);
	std::string isInCheck(bool whiteKing, int kingRow, int kingCol) const;
	int _whiteKingCol;
	int _whiteKingRow;
	int _blackKingCol;
	int _blackKingRow;
};