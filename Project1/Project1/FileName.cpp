#include <iostream>
#include <stdexcept> 

struct EquidistantMotion 
{
	static double finalVelocity(double & v0, double & a, double & t) 
	{
		return v0 + a * t;
	};

	static double displacement(double & v0, double & a, double & t) 
	{
		return v0 * t + 0.5 * a * std::pow(t, 2);
	};

	static double timeToReachVelocity(double & v0, double & a, double & v) 
	{
		if (a == 0) 
		{
			if (v == v0) 
			{
				return 0; 
			}
			else 
			{
				throw std::invalid_argument(" При нулевом ускорении невозможно изменить скорость");
			}
		}
		return (v - v0) / a;
	};

	static double accelerationFromDisplacement(double & v, double & v0, double & s) 
	{
		if (s == 0) 
		{
			if (v == v0) 
			{
				return 0; 
			}
			else 
			{
				throw std::invalid_argument(" Недостаточно данных для расчёта ускорения при нулевом перемещении");
			}
		}
		return (std::pow(v, 2) - std::pow(v0, 2)) / (2 * s);
	}
};

void GetCalculations(int & choose);

int main() 
{
	setlocale(0, "");
	int choose;

	std::cout << " Программа для кинематики равноускоренного движения находит:" << std::endl;
	std::cout << " 1) конечной скорости;" << std::endl;
	std::cout << " 2) перемещения;" << std::endl;
	std::cout << " 3) временя достижения скорости" << std::endl;
	std::cout << " 4) ускорение по перемещению" << std::endl << std::endl;

	std::cout << " Выбири вариант действия: ";
	std::cin >> choose;
	std::cout << std::endl;

	GetCalculations(choose);

	system("pause>>void");
	return 0;
}

void GetCalculations(int& choose) 
{
	double v0 = 0, a = 0, t = 0, v = 0, s = 0, f;
	 
	try 
	{
		switch (choose) 
		{
		case 1:
			std::cout << " Введите начальную скорость(v0): ";
			std::cin >> v0;
			std::cout << " Введите ускорение(a): ";
			std::cin >> a;
			std::cout << " Введите время(t): ";
			std::cin >> t;

			f = EquidistantMotion::finalVelocity(v0, a, t);

			std::cout << std::endl;
			std::cout << " конечная скорость: ";
			std::cout << f << std::endl;

			break;

		case 2:
			std::cout << " Введите начальную скорость(v0): ";
			std::cin >> v0;
			std::cout << " Введите ускорение(a): ";
			std::cin >> a;
			std::cout << " Введите время(t): ";
			std::cin >> t;

			f = EquidistantMotion::displacement(v0, a, t);

			std::cout << std::endl;
			std::cout << " перемещение: ";
			std::cout << f << std::endl;

			break;

		case 3:
			std::cout << " Введите начальную скорость(v0): ";
			std::cin >> v0;
			std::cout << " Введите ускорение(a): ";
			std::cin >> a;
			std::cout << " Введите скорость(v): ";
			std::cin >> v;

			f = EquidistantMotion::timeToReachVelocity(v0, a, v);

			std::cout << std::endl;
			std::cout << " временя достижения скорости: ";
			std::cout << f << std::endl;

			break;

		case 4:
			std::cout << " Введите скорость(v): ";
			std::cin >> v;
			std::cout << " Введите начальную скорость(v0): ";
			std::cin >> v0;
			std::cout << " Введите путь(s): ";
			std::cin >> s;

			f = EquidistantMotion::accelerationFromDisplacement(v, v0, s);

			std::cout << std::endl;
			std::cout << " ускорение по перемещению: ";
			std::cout << f << std::endl;

			break;

		default:
			std::cout << std::endl;
			std::cout << " Такого числа нет в списке!";
		}
	}

	catch (const std::invalid_argument& e) 
	{
		std::cout << std::endl;
		std::cout << e.what() << std::endl;
	}
}