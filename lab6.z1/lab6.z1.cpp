#include <iostream>
#include <clocale> //для сетлокал
#include <cmath>
#include <iomanip>
using namespace std;
int main()
{
	setlocale(LC_ALL, "Russian");
	double xn, xk, dx, x;
	cout <<" введите х нач х кон и шаг dx:";
	cin >> xn >> xk >> dx;
	// защита от бесконечного цикла
	if (dx <= 0 || xn > xk) {
		cout << "Ошибка: шаг должен быть больше 0, а x нач <= x кон.\n";
		return 1;
	}
	cout << fixed << setprecision(3);
	cout << "\n-------------------------------\n";
	cout << "| " << setw(10) << "x" << " | " << setw(14) << "f(x)" << " |\n";
	cout << "-------------------------------\n";

	x = xn;
	while (x <= xk) {
		cout << "| " << setw(10) << x << " | ";
		// огр при /0 (приx=2)
		if (x == 2) {
			cout << setw(14) << "не определено" << " |\n";
		}
		else {
			double f_x = pow(x, 4) + 1.2 / (x - 2) - exp(2 * x);
			cout << setw(14) << f_x << " |\n";
		}
		x = x + dx;
	}
	cout << "-------------------------------\n";
	return 0;
}
