#include "raylib.h"
#include "game.h"

Game::Game(){
    wave = 0;
};

void Game::Initialize(){
    tower_type = TowerType::Repair;
};

void Game::Update(){
    tower_placer.Update();

    TowerType types[] = {
        TowerType::Normal,
        TowerType::Repair,
        TowerType::Money,
        TowerType::Defense,
        TowerType::Attack
    };

    for(int i = 0; i < 5; i++){
        Rectangle button = {
            (float)GetScreenWidth() - 170,
            100.0f + (i * 45),
            150,
            35
        };

        if(CheckCollisionPointRec(GetMousePosition(), button) &&
           IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
            tower_type = types[i];
        }
    }

    tower_placer.PlaceTower(towers, tower_type);
    tower_placer.DestroyTower(towers);
};

void Game::Draw(){
    ClearBackground(GREEN);
    map.Draw();
    tower_placer.Draw();

    TowerType types[] = {
        TowerType::Normal,
        TowerType::Repair,
        TowerType::Money,
        TowerType::Defense,
        TowerType::Attack
    };

    const char* names[] = {
        "Normal",
        "Repair",
        "Money",
        "Defense",
        "Attack"
    };

    DrawText("TOWER SELECTION", GetScreenWidth() - 190, 65, 20, BLACK);

    for(int i = 0; i < 5; i++){
        Rectangle button = {
            (float)GetScreenWidth() - 170,
            100.0f + (i * 45),
            150,
            35
        };

        Color color = (tower_type == types[i]) ? YELLOW : LIGHTGRAY;

        DrawRectangleRec(button, color);
        DrawRectangleLinesEx(button, 2, BLACK);

        DrawText(names[i], button.x + 10, button.y + 8, 20, BLACK);
    }
};


