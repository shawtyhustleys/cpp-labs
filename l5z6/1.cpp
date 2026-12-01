#include <iostream>
using namespace std;
int main()
{
	char x;
	cout << "Select and enter letter P,U,R,L or M: ";
	cin >> x;
	switch (x) {
		case 'P':
			cout << "Country, which name starts with letter P is Puerto Rico" << endl;
			break;
		case 'U':
			cout << "Country, which name starts with letter U is USA" << endl;
			break;
		case 'R':
			cout << "Country, which name starts with letter R is Romania" << endl;
			break;
		case 'L':
			cout << "Country, which name starts with letter L is Luxembourg" << endl;
			break;
		case 'M':
			cout << "Country, which name starts with letter M is Monaco" << endl;
			break;
		default:
			cout << "You entered wrong letter, try again and select letter from the list" << endl;
			break;
	}
}