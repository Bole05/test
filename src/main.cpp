#include "raylib.h"

// 1. Definimos los estados del juego
typedef enum GameScreen { MENU = 0, JUGAR, OPCIONES } GameScreen;

int main() {
    // Inicialización de la ventana
    const int screenWidth = 800;
    const int screenHeight = 600;
    InitWindow(screenWidth, screenHeight, "Mi Juego - Men?Principal");

    // Estado inicial
    GameScreen currentScreen = MENU;

    // Definición de los rectángulos de los botones
    Rectangle btnJugar = { screenWidth / 2 - 100, 200, 200, 50 };
    Rectangle btnOpcion = { screenWidth / 2 - 100, 300, 200, 50 };
    Rectangle btnSalir = { screenWidth / 2 - 100, 400, 200, 50 };

    SetTargetFPS(60);

    // Bucle principal del juego
    while (!WindowShouldClose()) {
        // --- LÓGICA / ACTUALIZACIÓN ---
        Vector2 mousePoint = GetMousePosition();

        if (currentScreen == MENU) {
            // Lógica del botón Jugar
            if (CheckCollisionPointRec(mousePoint, btnJugar) && IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
                currentScreen = JUGAR;
            }
            // Lógica del botón Opciones
            if (CheckCollisionPointRec(mousePoint, btnOpcion) && IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
                currentScreen = OPCIONES;
            }
            // Lógica del botón Salir
            if (CheckCollisionPointRec(mousePoint, btnSalir) && IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
                break; // Cierra el bucle y sale del programa
            }
        }
        else {
            // Si no estamos en el men? podemos volver pulsando la tecla ESC
            if (IsKeyPressed(KEY_ESCAPE)) currentScreen = MENU;
        }

        // --- DIBUJADO ---
        BeginDrawing();
        ClearBackground(RAYWHITE);

        if (currentScreen == MENU) {
            DrawText("MEN?PRINCIPAL", 250, 100, 40, DARKGRAY);

            // Dibujar botón Jugar
            Color colJugar = CheckCollisionPointRec(mousePoint, btnJugar) ? GRAY : LIGHTGRAY;
            DrawRectangleRec(btnJugar, colJugar);
            DrawText("JUGAR", btnJugar.x + 60, btnJugar.y + 15, 20, BLACK);

            // Dibujar botón Opciones
            Color colOpcion = CheckCollisionPointRec(mousePoint, btnOpcion) ? GRAY : LIGHTGRAY;
            DrawRectangleRec(btnOpcion, colOpcion);
            DrawText("OPCIONES", btnOpcion.x + 50, btnOpcion.y + 15, 20, BLACK);

            // Dibujar botón Salir
            Color colSalir = CheckCollisionPointRec(mousePoint, btnSalir) ? GRAY : LIGHTGRAY;
            DrawRectangleRec(btnSalir, colSalir);
            DrawText("SALIR", btnSalir.x + 70, btnSalir.y + 15, 20, BLACK);

        }
        else if (currentScreen == JUGAR) {
            DrawText("¡ESTÁS JUGANDO!", 200, 250, 30, MAROON);
            DrawText("Presiona ESC para volver al men?, 200, 350, 20, DARKGRAY", 200, 250, 30, MAROON);

        }
        else if (currentScreen == OPCIONES) {
            DrawText("PANTALLA DE OPCIONES", 200, 250, 30, DARKBLUE);
            DrawText("Presiona ESC para volver al men?, 200, 350, 20, DARKGRAY", 200, 250, 30, MAROON);
        }er`0jho8iewprfhj0w9erfhwpe9orfhwepohfwepohf

        EndDrawing();
    }

    CloseWindow();
    return 0;
}