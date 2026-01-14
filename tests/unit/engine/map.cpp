#include <gtest/gtest.h>

#include "engine/map/public.hpp"

TEST(EngineMapTest, PublicHeaderAccessible) {
    EXPECT_NO_THROW(engine::map::say_hi_public());
}
