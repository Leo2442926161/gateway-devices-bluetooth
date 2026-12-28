#include "DeviceSamples.h"
#include "BluetoothTemperature.h"

namespace bluetooth_samples::example::temperature {

std::optional<int32_t> Decode(std::string_view frame)
{
    return devices::bluetooth::Temperature(0x181a, 0x2a6e, frame);
}

} // namespace bluetooth_samples::example::temperature
