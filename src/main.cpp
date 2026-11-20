#include <cstring>
#include <print>

int main(int argc, char** argv)
{
	for (int i = 1; i < argc; i++)
	{
		if (!strcmp(argv[i], "--help") || !strcmp(argv[i], "-h"))
		{
			std::println("Usage: ");
		}
	}

	return 0;
}
