#include <iostream>

enum type{
	Void = 0,
	Char = 1,
	Integer = 2,
	Short = 3,
	Long = 4,
	Float = 5,
	Double = 6,
	Sig = 1 << 7,//signed flag???
};

auto Types(int T, auto Value) {

	bool F = T & Sig;

	switch (T)
	{
		case Void:
			if (!F) {
				return (void)Value;
			}
			else {
				return (void)Value;
			}
		case Char:
			if (!F) {
				return (char)Value;
			}
			else {
				return (unsigned char)Value;
			}
		case Integer:
			if (!F) {
				return (int)Value;
			}
			else {
				return (unsigned int)Value;
			}
		case Float:
			return (float)Value;
		case Double:
			return (double)Value;
	default:
		break;
	}
}
template<class T>
T Types(auto value) {
	return auto(value);
}
int main() {
	auto X = Types<int>(10);
	auto Y = Types<double>(10.10);

	std::cout << X << ' ' << Y << std::endl;

	return 0;

}
/** /
int main() {
	//why not under stand??
	auto X = Types(type::Integer, 100);
	auto Y = Types(type::Double, 10.10);

	std::cout << X << ' ' << Y << std::endl;

	return true;
}
/**/