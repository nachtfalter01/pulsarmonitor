#include "driver/device.hpp"
#include <driver/pulsar.hpp>

driver::pulsar::reply driver::pulsar::read_battery()
{
	return reply::none;
}

void driver::pulsar::poll()
{
	for (const DeviceVersion& device : devices)
	{
		// do something
	}
}
