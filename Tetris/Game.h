#pragma once
#include "grid.h"
#include "Block.h"

class game {
public:
	game();
	Grid grid;
	Block GetRandomBlock();
	std::vector<Block> GetAllBlocks();
	void Draw();
	void handleinput();
	void MoveBlockLeft();
	void MoveBlockRight();
	void MoveBlockDown();
	bool gameOver;
	int Score;
private:
	std::vector<Block> blocks;
	void RotateBlock();
	void LockBlock();
	bool BlockFits();
	void Reset();
	Block currBlock;
	Block nextBlock;
	bool IsBlockOutside();
	void UpdateScore(int LinesCleared, int moveDownPoints);
};