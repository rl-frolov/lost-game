add_executable(LostUnitTests)

target_sources(
    LostUnitTests
    PRIVATE
        engine/map.cpp
        game/public.cpp
)

target_link_libraries(
    LostUnitTests
    PRIVATE
        GTest::gtest_main
        GTest::gtest
        Threads::Threads
        LostEngine
        LostGame
)

gtest_discover_tests(
    LostUnitTests
    DISCOVERY_MODE PRE_TEST
)
