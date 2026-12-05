#include <raylib.h>

int main() {

	InitWindow(600, 900, "JawBreacker");

	SetTargetFPS(60);

	while (!WindowShouldClose())
	{
		BeginDrawing();

		ClearBackground(GREEN);

		EndDrawing();
	}

	CloseWindow();



	return 0;
}