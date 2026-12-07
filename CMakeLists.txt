cmake_minimum_required(VERSION 3.28)

project(MultiplayerGame
  VERSION 0.1.0
  LANGUAGES CXX
)

option(BUILD_CLIENT "Build game client" ON)


#Game core
add_library(game_core STATIC
  game/src/player.cpp 
  game/src/world.cpp
)

target_include_directories(game_core PUBLIC 
  game/include
)

target_compile_features(game_core PUBLIC cxx_std_20)



# Server
add_executable(game_server
    server/src/main.cpp
)

target_link_libraries(game_server PRIVATE
    game_core
)



# Client
if(BUILD_CLIENT)

    include(FetchContent)

    set(SFML_BUILD_AUDIO OFF)
    set(SFML_BUILD_NETWORK OFF)

    FetchContent_Declare(SFML
        GIT_REPOSITORY https://github.com/SFML/SFML.git
        GIT_TAG 3.1.0
        GIT_SHALLOW ON
    )

    FetchContent_MakeAvailable(SFML)

    add_executable(game_client
        client/src/main.cpp
    )

    target_link_directories(game_client PRIVATE game/include/game)

    target_link_libraries(game_client PRIVATE
        game_core
        SFML::Graphics
    )

endif()