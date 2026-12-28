// LucianEverhart
// 2026.12.14

#include <array>
#include <chrono>
#include <cstdlib>
#include <iostream>
#include <string>
#include "block.h"

int main()
{
    std::cout << "Hello, Blockchain!" << std::endl;
    try {
        BLOCK block(
            std::chrono::system_clock::now(),
            std::array<std::uint8_t, 32>{},
            std::array<std::uint8_t, 32>{},
            0,
            "Hello, Blockchain!",
            1);

        const auto hash = block.Hash("");

        std::cout << "Block hash: ";
        for (const std::uint8_t byte : hash) {
            constexpr char digits[] = "0123456789abcdef";
            std::cout << digits[byte >> 4] << digits[byte & 0x0f];
        }
        std::cout << std::endl;
    }
    catch (const std::exception& error) {
        std::cerr << "计算区块哈希失败: " << error.what() << '\n';
        return 1;
    }

    std::string pause_command;
    std::cin>>pause_command;
    auto issue = HASH::Hash(pause_command);
    std::cout << "Issue hash: ";
    for (const std::uint8_t byte : issue) {
        std::cout << std::hex << std::uppercase << static_cast<int>(byte);
    }
    std::cout << std::endl;

    std::system("pause");
    return 0;
}
