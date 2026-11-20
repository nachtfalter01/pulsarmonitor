#pragma once

namespace driver
{
enum class reply
{
	none,
	offline,
	battery
};

[[nodiscard]] reply read_battery();
void poll();
} // namespace driver
