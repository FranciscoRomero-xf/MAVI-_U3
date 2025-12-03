#ifndef NDEBUG
#include <vld.h>
#endif

#include "raylib.h"

int main(void)
{
    //Config
    InitWindow(800, 600, "Sprites");
    SetTargetFPS(60);
    //Carga de texturas
    Texture2D personaje = LoadTexture("knight.png");
    SetTextureFilter(personaje, TEXTURE_FILTER_BILINEAR);

    Vector2 posicionP1{ -150, 300 };
    Vector2 posicionP2{ 500, 450 };

    Color enemyColor{ 154, 64, 25, 255 };
    Color friendlyColor{ WHITE };

    bool colorSwitch{ 1 };
    while (!WindowShouldClose())
    {
        //Logica
		//Cambio de color
        if (IsKeyPressed(KEY_SPACE))
        {
            if (colorSwitch)
            {
                friendlyColor = { 154, 64, 25, 255 };
                enemyColor = WHITE;
                colorSwitch = 0;
            }
            else
            {
                friendlyColor = WHITE;
                enemyColor = { 154, 64, 25, 255 };
                colorSwitch = 1;
            }
        }

		//Movimiento PJ1
        if (IsKeyDown(KEY_D))
        {
			posicionP1.x += 5.0f;
        }
        if (IsKeyDown(KEY_A))
        {
			posicionP1.x -= 5.0f;
        }
        if (IsKeyDown(KEY_W))
        {
			posicionP1.y -= 3.0f;
        }
        if (IsKeyDown(KEY_S))
        {
			posicionP1.y += 3.0f;
        }
            //Draw
            BeginDrawing();
            ClearBackground(RAYWHITE);

            DrawTextureEx(personaje, posicionP1, 0.0f, 1.0f, friendlyColor);
            DrawTextureEx(personaje, posicionP2, 0.0f, 0.5f, enemyColor);

            const char* PJ1Propierties = TextFormat("Caballero Mayor \nX: %f \nY: %f \nColor R: %i G: %i B:%i", posicionP1.x, posicionP1.y, friendlyColor.r, friendlyColor.g, friendlyColor.b);
            DrawText(PJ1Propierties, 5, 0, 30, DARKGRAY);
            const char* PJ2Propierties = TextFormat("Caballero Menor \nX: %f \nY: %f \nColor R: %i G: %i B:%i", posicionP2.x, posicionP2.y, enemyColor.r, enemyColor.g, enemyColor.b);
            DrawText(PJ2Propierties, 450, 0, 30, DARKGRAY);

            EndDrawing();
        }
    
    CloseWindow();
    return 0;
}

