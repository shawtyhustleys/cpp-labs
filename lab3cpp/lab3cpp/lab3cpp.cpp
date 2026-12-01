#include <iostream>
#include <cmath>
using namespace std;
int main()
    {
    setlocale(LC_ALL, "Russian");
        double x1, y1, x2, y2, x3, y3;
        cout << "введите переменные";
        cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
        double AB = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
        double BC = sqrt((x3 - x2) * (x3 - x2) + (y3 - y2) * (y3 - y2));
        double AC = sqrt((x1 - x3) * (x1 - x3) + (y1 - y3) * (y1 - y3));
        
        if ((AB + BC > AC) && (AB + AC > BC) && (BC + AC > AB)) {
            cout << "стороны: AB=" << AB << ", BC=" << BC << ", AC=" << AC << endl;
        }
        else {
            cout << "треугольник не существует" << endl;
        }
        return 0;
    }