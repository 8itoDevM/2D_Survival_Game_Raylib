#pragma once
#include "raylib.h"
#include "map.h"
#include "tower.h"
#include <vector>

class TowerPlacer{
public:
    Vector2 mouse_position;
    Vector2 current_tile;
    bool placed;

    Map map;
    std::vector<Tower> placer_towers;

    TowerPlacer();
    
    void Update();
    void Draw();

    void PlaceTower(std::vector<Tower>& towers, TowerType tower_type);
    void DestroyTower(std::vector<Tower>& towers);

    Vector2 ConvertPositionToGrid(Vector2 mouse_pos);
    bool CheckOutOfBonds();
};