# 蓝牙设备适配

首个示例接收 BLE Environmental Sensing 服务 0x181A 的 Temperature 特征 0x2A6E。包含 BluetoothTemperature.h，调用 `devices::bluetooth::Temperature(service, characteristic, value)`。值为两个小端有符号字节，示例 `83 FF` 返回 −125，单位 0.01°C。错误 UUID、长度或无效值返回空。

调用方负责扫描、配对、身份校验、GATT 服务发现和读取。经典蓝牙、厂商广播以及其他特征需要独立适配。

## 编译与测试

```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```

需要 CMake 3.16 及 C++17 编译器。使用 CMake 3.16 时可在 build 目录执行 ctest。作为子项目接入时链接接口目标 devices_bluetooth。测试使用公开或合成样本。提交规则见 [贡献指南](CONTRIBUTING.md)。新增代码采用 Apache-2.0。

## GitHub Actions

合并前须通过 `CI gate`。请阅读[仓库保护、检查及发布流程](docs/github.md)。
