/**
 * @file public.hpp
 * @author Rostislav Frolov
 * @brief Engine's library header
 * @version 0.1
 * @date 2026-01-14
 * 
 * This file will be used as a PUBLIC header by an executable
 * 
 * @copyright Copyright (c) 2026
 * 
 */

#pragma once

#include <iostream>

namespace engine {
namespace map {

inline void say_hi_public() {
    std::cout << "Hi from Engine's public headers!" << std::endl;
}

} // namespace map
} // namespace engine
