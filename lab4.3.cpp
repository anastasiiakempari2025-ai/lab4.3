#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double a, b, c;
    double X_poch, X_k, dX;
    double F, x;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "X_poch = "; cin >> X_poch;
    cout << "X_k = "; cin >> X_k;
    cout << "dX = "; cin >> dX;

    cout << "\nТаблиця значень функції F:\n";
    cout << "-----------------------------\n";
    cout << setw(10) << "x" << setw(15) << "F(x)" << endl;
    cout << "-----------------------------\n";

    x = X_poch;
    while (x <= X_k + 1e-9)   // додаю маленьку похибку для double
    {
        if (x < 0.6 && (b + c != 0))
        {
            F = a * x * x + b * b + c;
        }
        else if (x > 0.6 && (b + c == 0))
        {
            if (fabs(x - c) < 1e-9) // перевірка, щоб не було ділення на 0
                cout << setw(10) << x << setw(15) << "Помилка (x=c)" << endl;
            else
                F = (x - a) / (x - c);
        }
        else
        {
            if (fabs(c) < 1e-9 || fabs(a) < 1e-9) // перевірка ділення на 0
                cout << setw(10) << x << setw(15) << "Помилка (0 в знаменнику)" << endl;
            else
                F = x / c + x / a;
        }

        // вивід результату (тільки якщо не було помилки)
        if (!((x > 0.6 && b + c == 0 && fabs(x - c) < 1e-9) ||
            (fabs(c) < 1e-9 || fabs(a) < 1e-9)))
        {
            cout << setw(10) << fixed << setprecision(3) << x
                << setw(15) << fixed << setprecision(5) << F << endl;
        }

        x += dX;
    }

    return 0;
}

