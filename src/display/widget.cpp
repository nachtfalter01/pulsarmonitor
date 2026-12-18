#include "display/widget.hpp"

display::Window::Window()
{
	set_title("device battery monitor");
	set_default_size(200, 100);
	set_resizable(false);
	set_decorated(false);
}
