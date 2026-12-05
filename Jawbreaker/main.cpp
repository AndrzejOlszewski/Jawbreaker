#include <raylib.h>

int main() {

	InitWindow(720, 1080, "JawBreacker");

	SetTargetFPS(60);

	while (!WindowShouldClose())
	{
		BeginDrawing();

		ClearBackground(BLUE);

		EndDrawing();
	}
}