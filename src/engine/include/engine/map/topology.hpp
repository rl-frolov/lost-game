/**
 * @file topology.hpp
 * @author Rostislav Frolov
 * @brief Classes describing labyrinth's components
 * @version 0.1
 * @date 2026-01-19
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <cstdint>

namespace engine {
namespace map {

using std::uint8_t;

// // Maybe it is better to make entry\exit an entity istead
// enum class TileType : uint8_t {
//     NORMAL,
//     ENTRANCE,
//     EXIT
// };

static constexpr uint8_t DIRECTIONS_TOTAL{ 4u };

// Research, what happens when, for example, 122u converts to Direction. May need to enforce
// explicit if this is not banned by the language.
enum class Direction : uint8_t {
    NORTH,
    EAST,
    SOUTH,
    WEST
};

static_assert(DIRECTIONS_TOTAL == static_cast<uint8_t>(Direction::WEST)+1,
              "All possible directions don't match their count (DIRECTIONS_TOTAL)");

class Wall;
class Tile;
class Labyrinth;

} // namespace map
} // namespace engine
