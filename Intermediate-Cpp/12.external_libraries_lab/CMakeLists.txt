cmake_minimum_required(VERSION 3.16)
project(external_libraries_lab)

find_package(nlohmann_json REQUIRED)

add_executable(external_libraries_lab src/main.cpp)
target_compile_features(external_libraries_lab PUBLIC cxx_std_17)
target_link_libraries(external_libraries_lab PRIVATE nlohmann_json::nlohmann_json)
