#include <iostream>
#include <windows.h>
#include <string>


struct address
{
	std::string city;
	std::string street;
	int NumberOfHouse;
	int NumberOfFlat;
	int index;
};


void printAdress(const address& structure)
{
	std::cout << "Город: " << structure.city << ". ";
	std::cout << "Улица: " << structure.street << ". ";
	std::cout << "Номер дома: " << structure.NumberOfHouse << ". ";
	std::cout << "Номер квартиры: " << structure.NumberOfFlat << ". ";
	std::cout << "Индекс: " << structure.index << '.';
}


int main()
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	int count = 3;


	address* Adresses = new address[count];

	for (int i = 0; i < count; ++i)
	{
		std::cout << "Адрес N: " << i << std::endl;

		std::cout << "Введите Ваш город: " << std::endl;
		std::cin >> Adresses[i].city;

		std::cout << "Введите Вашу улицу: " << std::endl;
		std::cin >> Adresses[i].street;

		std::cout << "Введите Ваш номер дома: " << std::endl;
		std::cin >> Adresses[i].NumberOfHouse;

		std::cout << "Введите номер Вашей квартиры: " << std::endl;
		std::cin >> Adresses[i].NumberOfFlat;

		std::cout << "Введите Ваш индекс: " << std::endl;
		std::cin >> Adresses[i].index;

	}


	for (int i = 0; i < count; ++i)
	{
		printAdress(Adresses[i]);
		std::cout << std::endl;
	}

	delete[]Adresses;

	return EXIT_SUCCESS;
}