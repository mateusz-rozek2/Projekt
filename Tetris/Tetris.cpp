#include <raylib.h>
#include "Game.h"
#include <iostream>

double LastUpdateTime = 0;

bool EventTriggered(double interval) {
	double currentTime = GetTime();
	if (currentTime - LastUpdateTime >= interval) {
		LastUpdateTime = currentTime;
			return true;
	}
	return false;
}

int main()
{
	Color darkBlue = { 44, 44, 127, 255 };
	InitWindow(500, 620, "raylib Tetris");
	SetTargetFPS(60);

	game gra = game();

	while (WindowShouldClose() == false) {
		gra.handleinput();
		if (EventTriggered(0.2)) {
			gra.MoveBlockDown();
		}
		BeginDrawing();
		ClearBackground(darkBlue);
		DrawText("Score", 350, 15, 38, WHITE);
		if (gra.gameOver == true) {
			DrawText("GAME OVER", 320, 450, 28, RED);
		}
		DrawRectangleRounded({ 320, 55, 170, 60 }, 0.3, 6, { 59, 85, 162, 255 });
		char scoreText[10];
		sprintf_s(scoreText, "%d", gra.Score);
		Vector2 textSize = MeasureTextEx(GetFontDefault(),scoreText, 32, 2);
		DrawTextEx(GetFontDefault(),scoreText, {245 +(170 - textSize.x), 67}, 38,2, WHITE);
		gra.Draw();
		EndDrawing();
	}

	CloseWindow();
}

