#include "Board.h"
#include "Bishop.h"
#include "Pawn.h"
#include "Knight.h"
#include "Rook.h"
#include "Queen.h"
#include "King.h"
#include <iostream>
#include <cctype>
Board::~Board()  {}

Board::Board(std::string startPos)
{
	//start at -1 to counteract first interation adding 1
	int rowNum = -1;
	for (int i = 0; i < startPos.length() - 1; i++)
	{
		if (i % 8 == 0)
		{
			rowNum++;
		}
		if (startPos[i] == 'X')
		{
			_board[i][rowNum] = nullptr;
		}
		else
		{
			newPiece(startPos[i], i, rowNum);
		}
	}
}

std::string Board::move(std::string move, bool& whiteTurn)
{
	int startCol = getColumn(move[0]);
	int startRow = move[1] - '1';
	int dstCol = getColumn(move[2]);
	int dstRow = move[3] - '1';
	std::string retCode = "";
	if (_board[startRow][startCol] == nullptr)
	{
		return "2";
	}
	if (!std::isupper(_board[startRow][startCol]->getType()) && whiteTurn)
	{
		return "2";
	}
	if ( std::isupper(_board[startRow][startCol]->getType()) && !whiteTurn)
	{
		return "2";
	}
	if (!std::isupper(_board[dstRow][dstCol]->getType()) && !whiteTurn)
	{
		return "3";
	}
	if (std::isupper(_board[dstRow][dstCol]->getType()) && whiteTurn)
	{
		return "3";
	}
	retCode = _board[startRow][startCol]->isVaildMove(move, *this);
}

std::array<std::array<Piece*, board_size>, board_size> Board::getBoard() const
{
	return _board;
}

int Board::getColumn(char letter)
{
	return std::tolower(letter) - 'a';
}

void Board::newPiece(char type, int column, int row)
{
	char typeLower = tolower(type);
	switch (type)
	{
	//case 'p':
	//	_board[column][row] = new Pawn(type);
	//	break;
	//case 'n':
	//	_board[column][row] = new Knight(type);
	//	break;
	//case 'b':
	//	_board[column][row] = new Bishop(type);
	//	break;
	//case 'q':
	//	_board[column][row] = new Queen(type);
	//	break;
	case 'r':
		_board[column][row] = new Rook(type);
		break;
	case 'k':
		_board[column][row] = new King(type);
		break;
	default:
		std::cout << "Error: wrong type on piece intilazation";
		exit(1);

	}
}

bool Board::isInCheck(bool whiteKing, int kingRow, int kingCol) const
{
	if (kingRow < 0 || kingRow >= board_size || kingCol < 0 || kingCol >= board_size)
	{
		return false;
	}
	Piece* currSquare = nullptr;
	char currType = '0';
	char enemyRook = '0';
	char enemyQueen = '0';
	char enemyBishop = '0';
	char enemyKing = '0';
	if (whiteKing)
	{
		enemyRook = 'r';
		enemyQueen = 'q';
		enemyBishop = 'b';
		enemyKing = 'k';
	}
	else
	{
		enemyRook = 'R';
		enemyQueen = 'Q';
		enemyBishop = 'B';
		enemyKing = 'K';
	}

	for (int i = kingRow - 1; i >= 0; i--)
	{
		currSquare = _board[i][kingCol];
		if (currSquare)
		{
			currType = currSquare->getType();
			if (currType == enemyRook || currType == enemyQueen)
			{
				return true;
			}
			break;
		}
	}
	for (int i = kingRow + 1; i < board_size; i++)
	{
		currSquare = _board[i][kingCol];
		if (currSquare)
		{
			currType = currSquare->getType();
			if (currType == enemyRook || currType == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingCol - 1; i >= 0; i--)
	{
		currSquare = _board[kingRow][i];
		if (currSquare)
		{
			currType = currSquare->getType();
			if (currType == enemyRook || currType == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingCol + 1; i < board_size; i++)
	{
		currSquare = _board[kingRow][i];
		if (currSquare)
		{
			currType = currSquare->getType();
			if (currType == enemyRook || currType == enemyQueen) 
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingRow - 1, j = kingCol - 1; i >= 0 && j >= 0; i--, j--) 
	{
		currSquare = _board[i][j];
		if (currSquare) {
			if (currSquare->getType() == enemyBishop || currSquare->getType() == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingRow - 1, j = kingCol + 1; i >= 0 && j < board_size; i--, j++)
	{
		currSquare = _board[i][j];
		if (currSquare)
		{
			if (currSquare->getType() == enemyBishop || currSquare->getType() == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingRow + 1, j = kingCol - 1; i < board_size && j >= 0; i++, j--) 
	{
		currSquare = _board[i][j];
		if (currSquare)
		{
			if (currSquare->getType() == enemyBishop || currSquare->getType() == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	for (int i = kingRow + 1, j = kingCol + 1; i < board_size && j < board_size; i++, j++) 
	{
		currSquare = _board[i][j];
		if (currSquare)
		{
			if (currSquare->getType() == enemyBishop || currSquare->getType() == enemyQueen)
			{
				return true;
			}
			break;
		}
	}

	return false;
}
