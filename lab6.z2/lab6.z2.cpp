#include <iostream>
#include <cmath>
#include <clocale> 
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    double x, f_x, sum;
    int n = 0; // Счет шагов || знаменатель дроби
    cout << "Введите х для рассчета целевого значения по формуле f(x):";
    cin >> x;
    f_x = pow(x, 4) + cos(3 * x);
    sum = 0;
    do {
        n++;
        sum = sum + 1.0 / n; // + 1/n
        
    } while (sum <= f_x);
    cout << "f(x)= " << f_x << endl;
    cout << "Наименьшее n = " << n << " (сумма = " << sum << ")" << endl;
    return 0;
}
