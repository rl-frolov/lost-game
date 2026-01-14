#include <iostream>

#include "private.hpp"
#include "game/public.hpp"
#include "engine/map/public.hpp"

int main() {
  std::cout << "Hi from LostGame!" << std::endl;
  game::say_hi_private();
  game::say_hi_public();
  engine::map::say_hi_public();
  // engine::map::say_hi_private(); //"impossible" to include, so cannot be called
  return 0;
}