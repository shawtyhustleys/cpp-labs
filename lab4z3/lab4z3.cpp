#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    double x, y; 
    cout << "Введите x y:";
    cin >> x >> y;
    double dist = x * x + y * y;
    bool q1_inside = (x > 0 && x < 3 && y > 0 && y < 3);
    bool q3_inside = (x < 0 && x > -3 && y < 0 && y > -3);

    bool q2_inside = (x < 0 && y > 0 && dist > 4.0 && dist < 9.0);
    bool q4_inside = (x > 0 && y < 0 && dist > 4.0 && dist < 9.0); 

    bool inside = q1_inside || q2_inside || q3_inside || q4_inside;

    bool q1_border = (x == 3 && y >= 0 && y <= 3) || (x <= 3 && x >= 0 && y == 3);
    bool q3_border = (y <= 0 && y >= -3 && x == -3) || (y == -3 && x <= 0 && x >= -3);

    bool q2_border = (x <= 0 && y == 0)  && (dist == 9.0 && dist == 4.0);
    bool q4_border = (x == 0 && y <= 0 ) && ( dist == 9.0 && dist == 4.0);

    bool border = q1_border || q2_border || q3_border || q4_border || (x == 0 && y == 0);

    cout << " Точка с координатами " << x << ',' << y << "";
    if (border)
        cout << " ЛЕЖИТ  НА ГРАНИЦЕ ГРАФИКА\n\n";
    else if (!inside)
        cout << " НЕ ПРИНАДЛЕЖИТ ЗАШТРИХОВАННОЙ ОБЛАСТИ";
    else 
        cout << " ПРИНАДЛЕЖИТ ЗАШТРИХОВАННОЙ ОБЛАСТИ\n\n";
    return 0;
    } 