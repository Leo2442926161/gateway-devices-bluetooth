# 蓝牙设备适配

首个示例接收 BLE Environmental Sensing 服务 0x181A 的 Temperature 特征 0x2A6E。包含 BluetoothTemperature.h，调用 `devices::bluetooth::Temperature(service, characteristic, value)`。值为两个小端有符号字节，示例 `83 FF` 返回 −125，单位 0.01°C。错误 UUID、长度或无效值返回空。

调用方负责扫描、配对、身份校验、GATT 服务发现和读取。经典蓝牙、厂商广播以及其他特征需要独立适配。

## 本地开发

准备 CMake 3.16+、Python 3.11+ 和 C++17 编译器。以下操作仅使用合成样本。

```bash
cmake -S . -B build/all
cmake --build build/all
(cd build/all && ctest --output-on-failure)
python3 -B tests/test_samples.py
python3 -B tools/watch.py example.temperature
```

最后一条命令在保存后自动重新编译选中的样例并回放测试，按 Ctrl+C 停止。省略 ID 可验证全部样例。一次性单例构建可在配置时加 -DDEVICE_SAMPLE=example.temperature。引入头文件接口目标 devices_bluetooth 时无需运行样例工具。

从 [温度样例](devices/example/temperature/README.md) 开始。另见[贡献指南](CONTRIBUTING.md)和[检查与发布](docs/github.md)。
