#pragma once

#include <cstdint>
#include <string>

namespace driver
{
struct Device
{
	std::string name_{};
	bool charging_{false};
	bool full_{false};
	bool connected{true};
	std::uint16_t battery_percentage{0};
};
} // namespace driver
