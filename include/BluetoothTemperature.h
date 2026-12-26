#pragma once

#include <cstdint>
#include <optional>
#include <string_view>

namespace devices::bluetooth {

// Bluetooth Environmental Sensing Service, Temperature characteristic.
inline std::optional<int32_t> Temperature(uint16_t service, uint16_t characteristic, std::string_view value)
{
    if (service != 0x181a || characteristic != 0x2a6e || value.size() != 2)
    {
        return std::nullopt;
    }
    const int32_t raw = static_cast<uint8_t>(value[0]) | (static_cast<uint8_t>(value[1]) << 8);
    const int32_t temperature = raw >= 32768 ? raw - 65536 : raw;
    if (temperature < -27315)
    {
        return std::nullopt;
    }
    return temperature;
}

} // namespace devices::bluetooth
