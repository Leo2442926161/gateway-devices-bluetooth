# Synthetic temperature fixture

Include `BluetoothTemperature.h` and call `devices::bluetooth::Temperature(service, characteristic, value)`. The result is an optional integer in hundredths of a degree Celsius. An empty result means no reading.

Use service 0x181A and characteristic 0x2A6E. Pass the two signed little-endian bytes of the characteristic value. The bytes 83 FF give -125. Reject the sentinel 00 80, invalid lengths and other UUIDs. The caller handles discovery, pairing and GATT reads.
