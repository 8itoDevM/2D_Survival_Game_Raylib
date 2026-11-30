#pragma once
#include "raylib.h"
#include "map.h"

enum class TowerType{
    Normal,
    Repair,
    Money,
    Defense,
    Attack
};

class Tower{
public:
    Tower(TowerType tower_type = TowerType::Normal);
    TowerType type;

    int px_size;
    Vector2 raw_position;
    Map map;
    float offset;
    int life ;
    int tile_size;

    void Draw();

    Vector2 GetCoordinates(Vector2 pos);
};