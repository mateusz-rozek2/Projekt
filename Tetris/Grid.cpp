#include <iostream>
#include "Grid.h"
#include "colors.h"

Grid::Grid() {
	wiersze = 20;
	kolumny = 10;
	wielkosckomorki = 30;
	begin();
	colors = GetCellColors();

}

void Grid::begin() {
	for (int row = 0; row < wiersze; row++) {
		for (int col = 0; col < kolumny; col++) {
			grid[row][col] = 0;
		}
	}
}

void Grid::print() {
	for (int row = 0; row < wiersze; row++) {
		for (int col = 0; col < kolumny; col++) {
			std::cout << grid[row][col] << " ";
		}
		std::cout << std::endl;
	}
}


void Grid::Draw()
{
	for (int row = 0; row < wiersze; row++) {
		for (int col = 0; col < kolumny; col++) {
			int cval = grid[row][col];
			DrawRectangle(col * wielkosckomorki + 11, row * wielkosckomorki + 11, wielkosckomorki - 1, wielkosckomorki - 1, colors[cval]);
		}
	}
}

bool Grid::positionofcell(int row, int col) {
	if (row >= 0 && row < wiersze && col >= 0 && col < kolumny) {
		return false;
	}
	return true;
}

bool Grid::IsCellEmpty(int row, int col)
{
	if (grid[row][col] == 0) {
		return true;
	}
	return false;
}

int Grid::ClearFullRows()
{
	int comp = 0;
	for (int row = wiersze - 1; row >= 0; row--) {
		if (IsRowFull(row)) {
			ClearRow(row);
			comp++;
		}
		else if (comp > 0) {
			MoveRowDown(row, comp);
		}
	}
	return comp;
}

bool Grid::IsRowFull(int row)
{
	for (int col = 0; col < kolumny; col++) {
		if (grid[row][col] == 0) {
			return false;
		}
	}
	return true;
}

void Grid::ClearRow(int row)
{
	for (int col = 0; col < kolumny; col++) {
		grid[row][col] == 0;
	}
}

void Grid::MoveRowDown(int row, int wiersze)
{
	for (int col = 0; col < kolumny; col++) {
		grid[row + wiersze][col] = grid[row][col];
		grid[row][col] = 0;
	}
}