#pragma once

#include <vector>
#include <raylib.h>

class Grid {
public:
    Grid();
    void begin();
    void print();
    void Draw();
    int grid[20][10];
    bool positionofcell(int row, int col);
    bool IsCellEmpty(int row, int col);
    int ClearFullRows();

private:
    bool IsRowFull(int row);
    void ClearRow(int row);
    void MoveRowDown(int row, int numrows);
    int kolumny;
    int wiersze;
    int wielkosckomorki;

    std::vector<Color> colors;
};
