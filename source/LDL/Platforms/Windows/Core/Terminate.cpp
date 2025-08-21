#include <LDL/Core/Terminate.hpp>
#include "../Windows.hpp"

void LDL::Core::Terminate()
{
	ExitProcess(0);
}
