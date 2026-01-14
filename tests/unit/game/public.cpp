#include <gtest/gtest.h>

#include "game/public.hpp"

TEST(GameTest, PublicHeaderAccessible) {
    EXPECT_NO_THROW(game::say_hi_public());
}
