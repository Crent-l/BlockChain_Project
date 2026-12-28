#pragma once

#include <chrono>
#include <string>
#include <cstdint>
#include <array>

#include "hash.h"

class BLOCK{
    public:
    BLOCK()=default;//NULL constructor

    BLOCK(std::chrono::time_point<std::chrono::system_clock> timestamp, std::array<uint8_t, 32> hash, 
        std::array<uint8_t, 32> prev_hash, std::uint64_t nonce, std::string data, std::uint64_t block_number){
        TIMESTAMP = timestamp;
        HASH = hash;
        PREV_HASH = prev_hash;
        NONCE = nonce;
        DATA = data;
        BLOCK_NUMBER = block_number;
    }
    BLOCK(const BLOCK& other){
        TIMESTAMP = other.TIMESTAMP;
        HASH = other.HASH;
        PREV_HASH = other.PREV_HASH;
        NONCE = other.NONCE;
        DATA = other.DATA;
        BLOCK_NUMBER = other.BLOCK_NUMBER;
    }
    BLOCK& operator=(const BLOCK& other){
        if(this != &other){
            TIMESTAMP = other.TIMESTAMP;
            HASH = other.HASH;
            PREV_HASH = other.PREV_HASH;
            NONCE = other.NONCE;
            DATA = other.DATA;
            BLOCK_NUMBER = other.BLOCK_NUMBER;
        }
        return *this;
    }

    ~BLOCK()=default;//Destructor



    //functions
    // 计算区块数据的 SHA-256，并把结果保存到当前区块的 HASH 字段。
    std::array<uint8_t, 32> Hash(const std::string& value){
        this->HASH = ::HASH::Hash(value);
        return this->HASH;
    }
    
    std::array<uint8_t, 32> Get_Hash(){// Function to get the hash of the block
        return HASH;
    }

    private:
    std::chrono::time_point<std::chrono::system_clock> TIMESTAMP;// Timestamp of the block
    std::array<uint8_t, 32> HASH;// Hash of the block
    std::array<uint8_t, 32> PREV_HASH;// Hash of the previous block
    std::uint64_t NONCE;// Nonce of the block
    std::string DATA;// Data of the block
    std::uint64_t BLOCK_NUMBER;// Block number
    std::array<uint8_t, 32> Father_HASH;// Hash of the father block

    protected:

};


