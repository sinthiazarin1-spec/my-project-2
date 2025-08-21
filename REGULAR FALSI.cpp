
#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, c, fa, fb, fc, tolerance;
    int max_iter;

    cout << "Enter the lower bound (a): ";
    cin >> a;
    cout << "Enter the upper bound (b): ";
    cin >> b;
    cout << "Enter the maximum number of iterations: ";
    cin >> max_iter;
     cout << "Enter the error tolerance: ";
    cin >> tolerance;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval! f(a) and f(b) should have opposite signs." << endl;
        return 1;
    }

    cout << "\nIter\ta\tb\tc\tf(c)\n";

    for (int i = 1; i <= max_iter; i++) {
        fa = f(a);
        fb = f(b);


        c = (a * fb - b * fa) / (fb - fa);
        fc = f(c);

        cout << i << "\t" << a << "\t" << b << "\t" << c << "\t" << fc << endl;

        if (fabs(fc) < tolerance) {
            cout << "\nRoot found at x = " << c << " after " << i << " iterations." << endl;
            return 0;
        }

        if (fa * fc < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nApproximate root after " << max_iter << " iterations is x = " << c << endl;

    return 0;
}

