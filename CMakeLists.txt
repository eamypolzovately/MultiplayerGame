cmake_minimum_required(VERSION 3.20)

project(MultiplayerGame
  VERSION 0.1.0
  LANGUAGES CXX
)


#Game core
add_library(game_core STATIC
  game/src/player.cpp 
)

target_include_directories(game_core PUBLIC 
  game/include
)

target_compile_features(game_core PUBLIC cxx_std_20)



#Client
add_executable(game_client 
  client/src/main.cpp
)

target_link_libraries(game_client PRIVATE
    game_core
)



# Server
add_executable(game_server
    server/src/main.cpp
)

target_link_libraries(game_server PRIVATE
    game_core
)