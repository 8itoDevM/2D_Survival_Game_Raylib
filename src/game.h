#pragma once
#include "raylib.h"
#include "tower.h"
#include "map.h"
#include "tower_placer.h"
#include <vector>

class Game{
public:
    Game();

    Map map;
    TowerPlacer tower_placer;
    TowerType tower_type;
    std::vector<Tower> towers;

    void Initialize();
    void Draw();
    void Update();

    int wave;
};