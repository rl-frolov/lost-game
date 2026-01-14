/**
 * @file public.hpp
 * @author Rostislav Frolov
 * @brief Game's executable header
 * @version 0.1
 * @date 2026-01-14
 * 
 * This file will be used as a PUBLIC header by an executable
 * Probably redundant, since exe's don't need PUBLIC headers. Prove me wrong!
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <iostream>

namespace game {

inline void say_hi_public() {
    std::cout << "Hi from Game's public headers!" << std::endl;
}

} // namespace game
