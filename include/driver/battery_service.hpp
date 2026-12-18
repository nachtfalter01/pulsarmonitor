#pragma once

namespace driver
{
class BatteryService
{
public:
	BatteryService();
	~BatteryService();

	BatteryService(const BatteryService&) = delete;
	BatteryService& operator=(const BatteryService&) = delete;

private:
	void on_method_call();
	void on_bus_acquired();
};
} // namespace driver
