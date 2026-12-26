#include "raylib.h"
#include <string>
using namespace std;
int main() {
    InitWindow(340, 460, "Calculator");
    SetTargetFPS(60);
    const char *keys[16] = { "7", "8", "9", "/",
                             "4", "5", "6", "*",
                             "1", "2", "3", "-",
                             "C", "0", "=", "+" };
    string screen = "";          // number being typed
    double first = 0;            // first number
    char op = ' ';               // selected operator
    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawRectangle(20, 20, 300, 70, LIGHTGRAY);
        DrawText(screen.c_str(), 30, 40, 30, BLACK);
        if (op != ' ') DrawText(TextFormat("%g %c", first, op), 30, 24, 15, DARKGRAY);
        for (int i = 0; i < 16; i++) {
            Rectangle box = { 20.0f + (i % 4) * 77, 110.0f + (i / 4) * 82, 69, 74 };
            DrawRectangleRec(box, DARKGRAY);
            DrawText(keys[i], box.x + 27, box.y + 22, 30, WHITE);
            if (!CheckCollisionPointRec(GetMousePosition(), box) ||
                !IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) continue;
            char key = keys[i][0];
            if (screen == "Error") screen = "";
            if (key >= '0' && key <= '9') {
                if (screen.length() < 12) screen += key;
            } else if (key == 'C') {
                screen = "";
                op = ' ';
            } else if (key == '=') {
                if (op != ' ' && screen != "") {
                    double second = stod(screen);
                    double result = 0;
                    if (op == '+') result = first + second;
                    if (op == '-') result = first - second;
                    if (op == '*') result = first * second;
                    if (op == '/' && second != 0) result = first / second;
                    if (op == '/' && second == 0) screen = "Error";
                    else screen = TextFormat("%.10g", result);
                    op = ' ';
                }
            } else if (screen != "") {       // + - * /
                first = stod(screen);
                op = key;
                screen = "";
            }
        }
        EndDrawing();
    }
    CloseWindow();
    return 0;
}
