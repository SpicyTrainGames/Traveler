# Traveler

## Usage

Place the library source code into a project subfolder (e.g. `${CMAKE_SOURCE_DIR}/external/Traveler`)

Then, use `add_subdirectory` to include the library as part of the project build:
> add_subdirectory(external/Traveler)

Make sure to link the library in the game project:
> add_executable(my_game main.cpp)  
> target_link_libraries(my_game PRIVATE Traveler)