#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, delta, x1, x2;

    cout << "Coeficiente a: ";
    cin >> a;
    cout << "Coeficiente b: ";
    cin >> b;
    cout << "Coeficiente c: ";
    cin >> c;

    if (a == 0) {
        cout << "Nao e uma equacao do segundo grau." << endl;
    } else {
        delta = b * b - 4 * a * c;

        if (delta < 0) {
            cout << "Esta equacao nao possui raizes reais." << endl;
        } else {
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);

            cout.setf(ios::fixed);
            cout.precision(4);
            cout << "x1 = " << x1 << endl;
            cout << "x2 = " << x2 << endl;
        }
    }

    return 0;
}
