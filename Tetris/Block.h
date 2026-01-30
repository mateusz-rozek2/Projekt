#pragma once
#pragma once
#include <vector>
#include<map>
#include"position.h"
#include"colors.h"



class Block {
public:
	Block();
	void Draw();
	void move(int row, int col);
	int blockid;
	std::vector<Position> GetCellPositions();
	std::map<int, std::vector<Position>> cells;
	void Rotate();
	void UndoRotate();
private:
	int cellsize;
	int rotationState;
	std::vector<Color> colors;
	int rowoff;
	int coloff;
};

class LBlock : public Block {
public:
	LBlock() {
		blockid = 1;
		cells[0] = { Position(0,2), Position(1,0),Position(1,1),Position(1,2) };
		cells[1] = { Position(0,1), Position(1,1),Position(2,1),Position(2,2) };
		cells[2] = { Position(1,0), Position(1,1),Position(1,2),Position(2,0) };
		cells[3] = { Position(0,0), Position(0,1),Position(1,1),Position(2,1) };
		move(0, 3);
	}
};
class JBlock : public Block {
public:
	JBlock() {
		blockid = 2;
		cells[0] = { Position(0,0), Position(1,0),Position(1,1),Position(1,2) };
		cells[1] = { Position(0,1), Position(0,2),Position(1,1),Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1),Position(1,2),Position(2,2) };
		cells[3] = { Position(0,1), Position(1,1),Position(2,0),Position(2,1) };
		move(0, 3);
	}
};
class IBlock : public Block {
public:
	IBlock() {
		blockid = 3;
		cells[0] = { Position(1,0), Position(1,1),Position(1,2),Position(1,3) };
		cells[1] = { Position(0,2), Position(1,2),Position(2,2),Position(3,2) };
		cells[2] = { Position(2,0), Position(2,1),Position(2,2),Position(2,3) };
		cells[3] = { Position(0,1), Position(1,1),Position(2,1),Position(3,1) };
		move(-1, 3);
	}
};
class OBlock : public Block {
public:
	OBlock() {
		blockid = 4;
		cells[0] = { Position(0,0), Position(0,1),Position(1,0),Position(1,1) };
		cells[1] = { Position(0,0), Position(0,1),Position(1,0),Position(1,1) };
		cells[2] = { Position(0,0), Position(0,1),Position(1,0),Position(1,1) };
		cells[3] = { Position(0,0), Position(0,1),Position(1,0),Position(1,1) };
		move(0, 4);
	}
};
class SBlock : public Block {
public:
	SBlock() {
		blockid = 5;
		cells[0] = { Position(0,1), Position(0,2),Position(1,0),Position(1,1) };
		cells[1] = { Position(0,1), Position(1,1),Position(1,2),Position(2,2) };
		cells[2] = { Position(1,1), Position(1,2),Position(2,0),Position(2,1) };
		cells[3] = { Position(0,0), Position(1,0),Position(1,1),Position(2,1) };
		move(0, 3);
	}
};
class TBlock : public Block {
public:
	TBlock() {
		blockid = 6;
		cells[0] = { Position(0,1), Position(1,0),Position(1,1),Position(1,2) };
		cells[1] = { Position(0,1), Position(1,1),Position(1,2),Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1),Position(1,2),Position(2,1) };
		cells[3] = { Position(0,1), Position(1,0),Position(1,1),Position(2,1) };
		move(0, 3);
	}
};
class ZBlock : public Block {
public:
	ZBlock() {
		blockid = 7;
		cells[0] = { Position(0,0), Position(0,1),Position(1,1),Position(1,2) };
		cells[1] = { Position(0,2), Position(1,1),Position(1,2),Position(2,1) };
		cells[2] = { Position(1,0), Position(1,1),Position(2,1),Position(2,2) };
		cells[3] = { Position(0,1), Position(1,0),Position(1,1),Position(2,0) };
		move(0, 3);
	}
};