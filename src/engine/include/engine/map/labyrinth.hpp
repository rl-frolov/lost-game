/**
 * @file labyrinth.hpp
 * @author Rostislav Frolov
 * @brief A `Labyrinth` class declaration
 * @version 0.1
 * @date 2026-01-19
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <vector>
#include <optional>
#include <cstdint>

#include "topology.hpp"
#include "wall.hpp"
#include "tile.hpp"

namespace engine {
namespace map {

class Labyrinth {
public:
    using TileStorage= std::vector<Tile>;
    using WallStorage= std::vector<std::optional<Wall>>;
    using Coordinate= std::size_t;

    Tile& get_tile(Coordinate x, Coordinate y) noexcept
    { return tiles[y*height+x]; }

    const Tile& get_tile(Coordinate x, Coordinate y) const noexcept
    { return tiles[y*height+x]; }

    std::optional<Wall>& get_wall(Coordinate x, Coordinate y, Direction direction) noexcept
    {
        if (direction == Direction::NORTH)
            return horizontal_walls[y*height + x];
        else if (direction == Direction::EAST)
            return vertical_walls[y*height + (x+1)];
        else if (direction == Direction::SOUTH)
            return horizontal_walls[(y+1)*height + x];
        else
            return vertical_walls[y*height + x];
    }

    const std::optional<Wall>& get_wall(Coordinate x, Coordinate y, Direction direction) const noexcept
    {
        if (direction == Direction::NORTH)
            return horizontal_walls[y*height + x];
        else if (direction == Direction::EAST)
            return vertical_walls[y*height + (x+1)];
        else if (direction == Direction::SOUTH)
            return horizontal_walls[(y+1)*height + x];
        else
            return vertical_walls[y*height + x];
    }

    //Entity getters/setters

    //Rendering

private:
    Coordinate height;
    Coordinate width;
    TileStorage tiles;
    WallStorage horizontal_walls;
    WallStorage vertical_walls;


    //Entity STORAGE
};

} // namespace map
} // namespace engine
