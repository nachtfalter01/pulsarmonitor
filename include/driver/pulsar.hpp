#pragma once

#include <array>
#include <driver/device.hpp>
#include <optional>

namespace driver::pulsar
{

static constexpr std::array<const driver::DeviceVersion, 2> devices = {
	driver::DeviceVersion{
		.process_id_ = 0x3402, .cable_connection_ = true, .specification_ = "Pulsar X2 Crazylight"},
	driver::DeviceVersion{
		.process_id_ = 0x5403, .cable_connection_ = false, .specification_ = std::nullopt}};

enum class reply
{
	none,
	offline,
	battery
};

[[nodiscard]] reply read_battery();
void poll();
} // namespace driver::pulsar
