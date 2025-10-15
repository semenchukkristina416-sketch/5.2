#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// оголошення функцій
void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(10) << "exp(-x)" << " |"
        << setw(10) << "S" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "-------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        S(x, eps, n, s); // обчислює суму в s і кількість членів у n
        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(10) << setprecision(5) << exp(-x) << " |"
            << setw(10) << setprecision(5) << s << " |"
            << setw(5) << n << " |" << endl;
        x += dx;
    }

    cout << "-------------------------------------------------" << endl;
    return 0;
}

// визначення функції S: підсумовує члени ряду у s, повертає через посилання n — кількість членів
void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 1.0;   // a0 = 1
    s = a;

    do {
        n++;
        A(x, n, a);   // обчислити наступний член
        s += a;
    } while (fabs(a) >= eps);
}

// визначення допоміжної функції A: рекурентно обчислює наступний член ряду
void A(const double x, const int n, double& a)
{
    double R = (-x) / n;
    a *= R;
}


	

