#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "Russian");
    int p, q, r, h, m, s, extt, totalsec;
    cout << "введите текущее время строго в формате часы минуты секунды через пробел(пр 12 30 5): ";
    cin >> h >> m >> s;
    cout << "введите прошедшее время таким же образом: ";
    cin >> p >> q >> r;
    totalsec = (h * 3600 + m * 60 + s) + (p * 3600 + q * 60 + r);
    p = (totalsec / 3600) % 24;
    q = (totalsec / 60) % 60;
    r = totalsec % 60;
    cout << "текущее время: "<<" " << p << " " << q << " " << r << endl;
    return 0;
}