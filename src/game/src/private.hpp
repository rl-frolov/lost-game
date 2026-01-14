/**
 * @file private.hpp
 * @author Rostislav Frolov
 * @brief Game's private header(-s)
 * @version 0.1
 * @date 2026-01-14
 * 
 * This file will be used as a PRIVATE header by an executable
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <iostream>

namespace game{

inline void say_hi_private() {
    std::cout << "Hi from Game's private headers!" << std::endl;
}

} // namespace game
