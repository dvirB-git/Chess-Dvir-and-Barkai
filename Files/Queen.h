#pragma once
#include "Bishop.h"
#include "Rook.h"
#include <string>

class Queen : public Rook : public Bishop
{
public:
	Queen();
	~Queen();

private:

};

Queen::Queen()
{
}

Queen::~Queen()
{
}