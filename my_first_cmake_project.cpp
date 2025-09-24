#include<iostream>
#include<string>

int main()
{
	setlocale(LC_ALL, "RU");
	std::cout << "Введите ваше имя: ";
	std::string name;
	getline(std::cin, name);
	std::cout << "Здравствуйте, " << name << std::endl;
	
}