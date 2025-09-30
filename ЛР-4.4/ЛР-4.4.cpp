
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double R1, R2;
    double x_start, x_end, dx;
    double y;

    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
    cout << "x_start = "; cin >> x_start;
    cout << "x_end = "; cin >> x_end;
    cout << "dx = "; cin >> dx;

    cout << "-----------------------------------" << endl;
    cout << "|" << setw(10) << "x"
        << " |" << setw(15) << "y" << " |" << endl;
    cout << "-----------------------------------" << endl;

    double x = x_start;
    while (x <= x_end)
    {
        if (x <= -6)
            y = R2 / 2.0;
        else if (-6 < x && x <= -2 * R2)
            y = (-R2 / (-2.0 * R2 + 6.0)) * (x + 6.0) + R2 / 2.0;
        else if (-2 * R2 < x && x <= 0)
            y = sqrt(R2 * R2 - (x + R2) * (x + R2));
        else if (0 < x && x <= 2 * R1)
            y = -sqrt(R1 * R1 - (x - R1) * (x - R1));
        else
            y = -R1 * (x - 2 * R1);

        cout << "|" << setw(10) << fixed << setprecision(2) << x
            << " |" << setw(15) << fixed << setprecision(4) << y
            << " |" << endl;

        x += dx;
    }

    cout << "-----------------------------------" << endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
