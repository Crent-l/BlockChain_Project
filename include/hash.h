#pragma once

#include <array>
#include <memory>
#include <stdexcept>
#include <string>

#include <openssl/evp.h>

namespace HASH {

std::array<std::uint8_t, 32> Charge_Endian(std::array<std::uint8_t, 32> value);
std::array<std::uint8_t, 32> Transform(std::array<std::uint8_t, 32> value);

inline std::array<std::uint8_t, 32> Hash(const std::string& value)
{
   
    std::unique_ptr<EVP_MD_CTX, decltype(&EVP_MD_CTX_free)> context(
        EVP_MD_CTX_new(),
        &EVP_MD_CTX_free);

    if (!context) {
        throw std::runtime_error("Failed to create the SHA-256 digest context");
    }

    if (EVP_DigestInit_ex(context.get(), EVP_sha256(), nullptr) != 1) {
        throw std::runtime_error("Failed to initialize the SHA-256 digest");
    }

    if (EVP_DigestUpdate(context.get(), value.data(), value.size()) != 1) {
        throw std::runtime_error("Failed to update the SHA-256 digest");
    }
    std::array<std::uint8_t, 32> digest{};
    unsigned int digestLength = 0;

    if (EVP_DigestFinal_ex(context.get(), digest.data(), &digestLength) != 1
        || digestLength != digest.size()) {
        throw std::runtime_error("Failed to generate the SHA-256 digest");
    }

    return digest;
}

} // namespace HASH


