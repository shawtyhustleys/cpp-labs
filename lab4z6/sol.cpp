#include <iostream>
#include <cmath>
#include <windows.h>
using namespace std;
int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    double x, y;
    cout << "Введите x y: ";
    cin >> x >> y;
    cout << "\nТочка с координатами (" << x << ',' << y << ')';

    bool top_inside = (x > -2 && x < 2 && y > 0 && y < 2) && !(x >= -1 && x <= 1 && y <= 1);
    bool bottom_inside = (y < 0 && y > fabs(x) - 1);
    bool inside = top_inside || bottom_inside;

    const double EPS = 1e-7;
    bool out_border_top = (fabs(y - 2) < EPS && x >= -2 && x <= 2) || ((fabs(x + 2) < EPS || fabs(x - 2) < EPS) && y >= 0 && y <= 2);
    bool hole_border = (fabs(y - 1) < EPS && x >= -1 && x <= 1) || ((fabs(x + 1) < EPS || fabs(x - 1) < EPS) && y >= 0 && y <= 1);
    bool x_axis_border = (fabs(y) < EPS && ((x >= -2 && x <= -1) || (x >= 1 && x <= 2)));
    bool triang_border = (y <= 0 && fabs(y - (fabs(x) - 1)) < EPS);

    bool border = out_border_top || hole_border || x_axis_border || triang_border;
    if (border)
        cout << " лежит на границе\n\n";
    else if (inside)
        cout << " ПРИНАДЛЕЖИТ ЗАШТРИХОВАННОЙ ОБЛАСТИ\n\n";
    else
        cout << " НЕ ПРИНАДЛЕЖИТ ЗАШТРИХОВАННОЙ ОБЛАСТИ\n\n";
    return 0;
}
