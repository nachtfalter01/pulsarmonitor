#include <cstdlib>
#include <display/widget.hpp>
#include <globals.hpp>

#include <cstring>
#include <gtkmm/application.h>
#include <print>

int main(int argc, char** argv)
{
	for (int i{1}; i < argc; i++)
	{
		if (!strcmp(argv[i], "--help") || !strcmp(argv[i], "-h"))
		{
			std::println("Usage: ");
		}
	}

	Glib::RefPtr<Gtk::Application> app = Gtk::Application::create(global::application_id);

	return app->make_window_and_run<display::Window>(argc, argv);

	return EXIT_SUCCESS;
}
