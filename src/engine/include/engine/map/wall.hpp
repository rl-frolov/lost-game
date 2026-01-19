/**
 * @file wall.hpp
 * @author Rostislav Frolov
 * @brief A `Wall` class declaration
 * @version 0.1
 * @date 2026-01-19
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include "topology.hpp"

namespace engine {
namespace map {

class Wall {
public:
    Wall(bool breakability) : breakability{breakability}
    {}

    constexpr bool get_breakability() const noexcept {
        return breakability;
    }

    constexpr void set_breakability(bool breakbility) noexcept {
        this->breakability= breakability;
    }
    // rendering functionality and what-not

private:
    // Maybe make it a "Component"? This could be a neat way to also encode durability and avoid
    // repetition when I will develop items...
    bool breakability;
};

} // namespace map
} // namespace engine
