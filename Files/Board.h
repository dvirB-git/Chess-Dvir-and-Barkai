#pragma once
#include "Piece.h"
#include <string>
class Board
{
public:
	~Board();
	Board(std::string startPos);
	int move(std::string move, bool& whiteTurn);
	std::array<std::array<Piece, board_size>, board_size> getBoard();
private:
	std::array<std::array<Piece*, board_size>, board_size> board;
	int getColumn(char letter);
};