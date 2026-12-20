#pragma once

#include <giomm.h>
#include <glibmm.h>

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
	void on_method_call(const Glib::RefPtr<Gio::DBus::Connection>& connection);
	void on_bus_acquired();
};
} // namespace driver
