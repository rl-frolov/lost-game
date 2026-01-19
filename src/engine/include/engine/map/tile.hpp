/**
 * @file tile.hpp
 * @author Rostislav Frolov
 * @brief A `Tile` class declaration
 * @version 0.1
 * @date 2026-01-19
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <array>
#include <cstdint>
#include <initializer_list>

#include "topology.hpp"

namespace engine {
namespace map {

using std::size_t;

class Tile {
public:
    using WallsArray= std::array<Wall*, DIRECTIONS_TOTAL>;

    //FIX CONST CORRECTNESS OF GETTERS!!!
    Wall* get_wall(Direction direction) const noexcept
    { return walls[static_cast<size_t>(direction)]; }

    bool check_wall(Direction direction) const noexcept
    { return walls[static_cast<size_t>(direction)] != nullptr; }

    //Entity getters/setters

    //Rendering

private:
    WallsArray walls;

    //Entity AKNOWLEDGEMENT (weak pointers). They are stored in Labyrinth. May be redundant.
};

} // namespace map
} // namespace engine
