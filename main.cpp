#include <iostream>
#include <vector>
#include <string>
#include <windows.h>

struct Address {
	std::string city{};
	std::string street{};
	int houseNumber{};
	int apartmentNumber{};
	int postcode{};
};

//Ввод адереса.
Address address_addition() {

	Address a;

	std::cout << "Введите название города: ";
	std::cin >> a.city;

	std::cout << "Введите улицу: ";
	std::cin >> a.street;

	std::cout << "Введите номер дома: ";
	std::cin >> a.houseNumber;

	std::cout << "Введите номер квартиры: ";
	std::cin >> a.apartmentNumber;

	std::cout << "Введите почтовый индекс: ";
	std::cin >> a.postcode;

	return a;
}

void address_public(const std::vector<Address>& address) {

	for (const auto& a: address) {
		std::cout << "\n";
		std::cout << "Город: " << a.city << std::endl;
		std::cout << "Улица: " << a.street << std::endl;
		std::cout << "Номер дома: " << a.houseNumber << std::endl;
		std::cout << "Номер квартиры: " << a.apartmentNumber << std::endl;
		std::cout << "Почтовый индекс: " << a.postcode << std::endl;
		std::cout << "\n";
	}
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::vector<Address> address{
		{"Вёслово", "Линия", 34, 4, 543098},
		{"Депутатский", "Костомка", 12, 5, 485648},
	};

	int operations{}; //Номер операции.

	//После выхода из цикла все счета исчезнут.
	while (true) {

		std::cout << "Выберите действие:\n";
		std::cout << "1 - Ввод нового адреса.\n";
		std::cout << "2 - Ввывод всех адресов.\n";
		std::cout << "3 - Выход.\n";
		std::cin >> operations;

		if (operations == 3)
			break;

		switch (operations)
		{
		case 1:
			address.push_back(address_addition());
			break;

		case 2: {
			address_public(address);
			break;
		}
		default:
			std::cout << "Ошибка ввода.\n";
			break;
		}
	}

	std::cout << "Выход из программы.\n";

	return 0;
}