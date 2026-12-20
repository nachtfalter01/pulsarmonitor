#include <cstdlib>
#include <display/widget.hpp>
#include <giomm/application.h>
#include <giomm/dbusintrospection.h>
#include <giomm/dbusownname.h>
#include <glibmm/main.h>
#include <glibmm/refptr.h>
#include <globals.hpp>

#include <cstring>
#include <gtkmm/application.h>
#include <print>

int main(int argc, char** argv)
{
	int exit_status{EXIT_SUCCESS};

	for (int i{1}; i < argc; i++)
	{
		if (!strcmp(argv[i], "--help") || !strcmp(argv[i], "-h"))
		{
			std::println("Usage: ");
		}
	}

	try
	{
		Glib::RefPtr<Gio::DBus::NodeInfo> introspection_data =
			Gio::DBus::NodeInfo::create_for_xml(global::introspection_xml);
	}
	catch (const Glib::Error& ex)
	{
		exit_status = EXIT_FAILURE;
	}

	/*const guint id = Gio::DBus::own_name(
	    Gio::DBus::BusType::SESSION, "com.glibmm.DBusExample", sigc::ptr_fun(&on_bus_acquired),
	    sigc::ptr_fun(&on_name_acquired), sigc::ptr_fun(&on_name_lost));

	Glib::RefPtr<Glib::MainLoop> service_loop = Glib::MainLoop::create();
	service_loop->run();

	Gio::DBus::unown_name(id); */

	return exit_status;
}
