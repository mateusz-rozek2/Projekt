#include "Game.h"
#include <Random>

game::game() {
	grid = Grid();
	blocks = GetAllBlocks();
	currBlock = GetRandomBlock();
	nextBlock = GetRandomBlock();
	gameOver = false;
	Score = 0;
}

Block game::GetRandomBlock() {
	if (blocks.empty()) {
		blocks = GetAllBlocks();
	}
	int randidx = rand() % blocks.size();
	Block block = blocks[randidx];
	blocks.erase(blocks.begin() + randidx);
	return block;
}

std::vector<Block> game::GetAllBlocks() {
	return { IBlock(), JBlock(), LBlock(),OBlock(), SBlock(), TBlock(),ZBlock() };
}

void game::Draw() {
	grid.Draw();
	currBlock.Draw();
}

void game::handleinput() {
	int keypressed = GetKeyPressed();
	if (gameOver && keypressed != 0) {
		gameOver = false;
		Reset();
	}
	switch (keypressed) {
	case KEY_LEFT:
		MoveBlockLeft();
		break;
	case KEY_RIGHT:
		MoveBlockRight();
		break;
	case KEY_DOWN:
		MoveBlockDown();
		break;
	case KEY_UP:
		RotateBlock();
		break;
	}
}
void game::MoveBlockLeft() {
	if (!gameOver) {
		currBlock.move(0, -1);
		if (IsBlockOutside() || BlockFits() == false) {
			currBlock.move(0, 1);
		}
	}
}
void game::MoveBlockRight()  {
	if (!gameOver) {
		currBlock.move(0, 1);
		if (IsBlockOutside() || BlockFits() == false) {
			currBlock.move(0, -1);
		}
	}
}
void game::MoveBlockDown() {
	if (!gameOver) {
		currBlock.move(1, 0);
		if (IsBlockOutside() || BlockFits() == false) {
			currBlock.move(-1, 0);
			LockBlock();
		}
	}
}

void game::RotateBlock()
{
	currBlock.Rotate();
	if (IsBlockOutside()) {
		currBlock.UndoRotate();
	}
}

void game::LockBlock()
{
	std::vector<Position> tiles = currBlock.GetCellPositions();
	for (Position item : tiles) {
		grid.grid[item.row][item.col] = currBlock.blockid;
	}
	currBlock = nextBlock;
	if (BlockFits() == false) {
		gameOver = true;
	}
	nextBlock = GetRandomBlock();
	int rowsCleard = grid.ClearFullRows();
	UpdateScore(rowsCleard, 0);
}

bool game::BlockFits()
{
	std::vector<Position> tiles = currBlock.GetCellPositions();
	for (Position item : tiles) {
		if (grid.IsCellEmpty(item.row, item.col) == false) {
			return false;
		}
	}
	return true;
}

void game::Reset()
{
	grid.begin();
	blocks = GetAllBlocks();
	currBlock = GetRandomBlock();
	nextBlock = GetRandomBlock();
	Score = 0;
}

bool game::IsBlockOutside()
{
	std::vector<Position> tiles = currBlock.GetCellPositions();
	for (Position item : tiles) {
		if (grid.positionofcell(item.row, item.col)) {
			return true;
		}
	}
	return false;
}

void game::UpdateScore(int LinesCleared, int moveDownPoints)
{
	switch(LinesCleared) {
		case 1:
			Score += 10;
			break;
		case 2:
			Score += 30;
			break;
		case 3:
			Score += 50;
			break;
		defoult:
			break;
	}
	Score += moveDownPoints;
}

