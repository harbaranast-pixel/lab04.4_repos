#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main()
{
	double x, xp, xk, dx, R, y;
	const double pi = 3.141592653589793;

	cout << "xp = "; cin >> xp;
	cout << "xk = "; cin >> xk;
	cout << "dx = "; cin >> dx;
	cout << "R = "; cin >> R;

	cout << fixed;
	cout << "---------------------------" << endl;
	cout << "|" << setw(5) << "x" << " |"
		<< setw(7) << "y" << " |" << endl;
	cout << "---------------------------" << endl;

	x = xp;
	while (x <= xk)
	{
		if (x <= -7 - R)
			y = R;
		else
			if (-7 - R < x && x <= -7 + R)
				y = R - sqrt(R * R - (x + 7));
			else
				if (-7 + R < x && x <= -4)
					y = R;
				else
					if (-4 < x && x < 0)
						y = -R / x;
					else
						if (0 < x && x <= pi)
							y = sin(x);
						else
							if (pi < x)
								y = x - pi;

		cout << endl;


		cout << "|" << setw(7) << setprecision(2) << x
			<< " |" << setw(10) << setprecision(3) << y
			<< " |" << endl;
		x += dx;
	}
	cout << "---------------------------" << endl;

	return 0;
}
