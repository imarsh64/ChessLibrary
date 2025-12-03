file(GLOB CHESS_SOURCES "src/*.cpp")

app_library(chess STATIC ${CHESS_SOURCES})

target_include_directories(chess PUBLIC include)