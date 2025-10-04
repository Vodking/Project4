#include "Header.hpp"

void Task1()
{
	int num, sum, digit1, digit2, digit3, digit4, digit5, digit6;
	std::cout << "Задание 1";
	do
	{
		std::cout << "\nВведите шестизначное число: ";
		std::cin >> num;
		if (num < 100000)
		{
			std::cout << "\nОшибка: не шестизначное: ";
		}
	} while (num < 100000 || num > 999999);

	digit1 = num / 100000;
	num -= digit1 * 100000;
	digit2 = num / 10000;
	num -= digit2 * 10000;
	digit3 = num / 1000;
	num -= digit3 * 1000;
	digit4 = num / 100;
	num -= digit4 * 100;
	digit5 = num / 10;
	num -= digit5 * 10;
	digit6 = num;

	std::cout << "\n" << digit1 << " + " << digit2 << " + " << digit3 << " = " << digit1 + digit2 + digit3;
	std::cout << "\n" << digit4 << " + " << digit5 << " + " << digit6 << " = " << digit4 + digit5 + digit6;
	if (digit1 + digit2 + digit3 == digit4 + digit5 + digit6)
	{
		std::cout << "\nЧисло счастливое!";
	}
	else
	{
		std::cout << "\nЧисло несчастливое!";
	}
	
	
	
}

void Task2()
{
	int num, digit1, digit2, digit3, digit4;
	std::cout << "\nЗадание 2";
	do
	{
		std::cout << "\nВведите четырёхзначное число: ";
		std::cin >> num;
		if (num < 1000)
		{
			std::cout << "\nОшибка: не четырёхзначное: ";
		}
	} while (num < 1000 || num > 9999);

	digit1 = num / 1000;
	num -= digit1 * 1000;
	digit2 = num / 100;
	num -= digit2 * 100;
	digit3 = num / 10;
	num -= digit3 * 10;
	digit4 = num;
	std::cout << "\nИзменённое число: " << digit2 << digit1 << digit3 << digit4;
}

void Task3()
{
	int max, num, count = 1;
	std::cout << "\nЗадание 3";
	std::cout << "\nВведите " << count << "ое число: ";
	std::cin >> num;
	max = num;
	count++;
	do
	{
		std::cout << "\nВведите " << count << "ое число: ";
		std::cin >> num;
		if (num > max)
		{
			max = num;
		}
		count++;
	} while (count < 8);
	std::cout << "\nМаксимальное число: " << max;
}
