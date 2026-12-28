cmake_minimum_required(VERSION 3.10.0)
project(BlockChain_Project VERSION 0.1.0 LANGUAGES CXX)

find_package(OpenSSL 1.1 REQUIRED COMPONENTS Crypto)

add_executable(BlockChain_Project
    src/main.cpp
    include/block.h
    include/hash.h
)
target_include_directories(BlockChain_Project PRIVATE include)
target_compile_features(BlockChain_Project PRIVATE cxx_std_17)
target_link_libraries(BlockChain_Project PRIVATE OpenSSL::Crypto)

include(CTest)

