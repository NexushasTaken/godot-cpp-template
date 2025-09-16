#include "example_class.h"
#include "godot_cpp/classes/ref.hpp"

void ExampleClass::_bind_methods() {
	ClassDB::bind_method(D_METHOD("print_type", "variant"), &ExampleClass::print_type);
	ClassDB::bind_method(D_METHOD("method"), &ExampleClass::method);
}

void ExampleClass::print_type(const Variant &p_variant) const {
	print_line(vformat("Type: %d", p_variant.get_type()));
}

void ExampleClass::method() {
	print_line("from method");
}

