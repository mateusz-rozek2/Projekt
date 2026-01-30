#include "Block.h"

Block::Block() {
	cellsize = 30;
	rotationState = 0;
	colors = GetCellColors();
	rowoff = 0;
	coloff = 0;
}

void Block::Draw() {
	std::vector<Position> tiles = GetCellPositions();
	for (Position item : tiles) {
		DrawRectangle(item.col * cellsize + 11, item.row * cellsize + 11, cellsize - 1, cellsize - 1, colors[blockid]);
	}
}
void Block::move(int row, int col) {
	rowoff += row;
	coloff += col;
}

std::vector<Position> Block::GetCellPositions() {
	std::vector<Position> tiles = cells[rotationState];
	std::vector<Position> movedtiles;
	for (Position item : tiles) {
		Position newPos = Position(item.row + rowoff, item.col + coloff);
		movedtiles.push_back(newPos);
	}
	return movedtiles;
}

void Block::Rotate()
{
	rotationState ++;
	if (rotationState == (int)cells.size()) {
		rotationState = 0;
	}
}

void Block::UndoRotate()
{
	rotationState--;
	if (rotationState == -1) {
		rotationState = cells.size() - 1;
	}
}
