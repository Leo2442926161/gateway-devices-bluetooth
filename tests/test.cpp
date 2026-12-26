#include "BluetoothTemperature.h"

int main()
{
    using devices::bluetooth::Temperature;
    return Temperature(0x181a, 0x2a6e, "\x83\xff") != -125 ||
        Temperature(0x181a, 0x2a6e, std::string_view("\0\x80", 2)) ||
        Temperature(0x181a, 0x2a6e, "x") || Temperature(0x181a, 0, "ab") || Temperature(0, 0x2a6e, "ab");
}
