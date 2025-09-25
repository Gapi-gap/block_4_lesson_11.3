#include "Leaver.h"

int main()
{
	setlocale(LC_ALL, "ru");
	std::string name;
	std::cout << "Введите имя ";
	std::cin >> name;
	Leaver My;
	std::cout << My.leaver(name) << std::endl;
	return EXIT_SUCCESS;
}