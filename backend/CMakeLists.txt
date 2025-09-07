cmake_minimum_required(VERSION 3.10)
project(CppMLInference)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

# Sources files
set(SOURCES
    main.cpp
    src/model.cpp
    src/inference.cpp
    src/utils.cpp
    )

# Create executable
add_executable(ai_ml_backend ${SOURCES})

# include_directories(include)

# add_executable(ml_inference
# main.cpp
# src/model.cpp
# src/inference.cpp
# src/utils.cpp
# )

