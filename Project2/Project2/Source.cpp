#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

struct PowerOperations 
{
    static double square(double x) 
    {
        return x * x;
    }

    static double cube(double x) 
    {
        return x * x * x;
    }

    static double power(double x, double p) 
    {
        if (x == 0 && p < 0) 
        {
            throw invalid_argument(" 0 в отрицательной степени не определен");
        }
        return pow(x, p);
    }

    static double nthRoot(double x, double n) 
    {
        if (n == 0) 
        {
            throw invalid_argument(" Корень нулевой степени не существует");
        }

        if (x < 0 && fmod(n, 2) == 0) 
        {
            throw invalid_argument(" Нельзя извлечь четный корень из отрицательного числа");
        }

        return pow(x, 1.0 / n);
    }
};

int main() 
{
    setlocale(0, "");
    double num, n;

    cout << " Число: ";
    cin >> num;

    cout << " степень: ";
    cin >> n;
    cout << endl;

    try 
    {
        cout << " Квадрат: " << PowerOperations::square(num) << endl;
        cout << " Куб: " << PowerOperations::cube(num) << endl;
        cout << " Степень: " << PowerOperations::power(num, n) << endl;
        cout << " Корень: " << PowerOperations::nthRoot(num, n) << endl;
    }
    catch (const exception& e) 
    {
        cout << " Ошибка: " << e.what() << endl;
    }

    return 0;
}