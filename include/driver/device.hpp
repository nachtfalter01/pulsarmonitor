#pragma once

#include <cstdint>
#include <optional>
#include <string>
#include <string_view>

namespace driver
{
struct DeviceStatus
{
	std::string name_{};
	bool charging_{false};
	bool full_{false};
	bool connected_{true};
	std::uint16_t battery_percentage_{0};
	std::uint16_t vendor_id_{0};
};

struct DeviceVersion
{
	std::uint16_t process_id_;
	bool cable_connection_;
	std::optional<const std::string_view> specification_;
};
} // namespace driver
