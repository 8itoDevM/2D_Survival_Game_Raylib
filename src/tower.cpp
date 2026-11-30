#include "tower.h"
#include "raylib.h"

Tower::Tower(TowerType tower_type){
    type = tower_type;

    px_size = 20;
    raw_position = {1, 1};
    offset = (map.cell_size/2) + px_size/2;
    
    // ----
    
    life = 100;
    tile_size = 1;
};

void Tower::Draw(){
    Vector2 coordinates = GetCoordinates(raw_position);

    Color tower_color = RED;

    switch (type) {
        case TowerType::Normal:
            tower_color = RED;
            break;

        case TowerType::Repair:
            tower_color = GREEN;
            break;

        case TowerType::Money:
            tower_color = GOLD;
            break;

        case TowerType::Defense:
            tower_color = BLUE;
            break;

        case TowerType::Attack:
            tower_color = ORANGE;
            break;
    }

    DrawRectangle(coordinates.x, coordinates.y, px_size, px_size, tower_color);
};

Vector2 Tower::GetCoordinates(Vector2 pos){
    return Vector2 { (map.cell_size * pos.x) - offset, (map.cell_size * pos.y) - offset };
};