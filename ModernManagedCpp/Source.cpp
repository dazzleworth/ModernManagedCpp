#using <mscorlib.dll>

using namespace System;

int main() {
	Console::WriteLine( "We are C++ .NET (C++/CLI) ready!!" );

	if (!System::Diagnostics::Debugger::IsAttached)		//Prevent auto-close when running from IDE
		Console::Read();

	return 0;
}
