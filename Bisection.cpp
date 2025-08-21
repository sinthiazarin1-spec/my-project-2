#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, c;
    int max_iter;
    double tolerance;

    cout << "Enter the value of a (lower bound): ";
    cin >> a;
    cout << "Enter the value of b (upper bound): ";
    cin >> b;
    cout << "Enter maximum number of iterations: ";
    cin >> max_iter;
    cout << "Enter the error tolerance: ";
    cin >> tolerance;

    if (f(a) * f(b) >= 0) {
        cout << "Invalid interval! f(a) and f(b) should have opposite signs." << endl;
        return 1;
    }

    cout << "\nIter\ta\tb\tc\tf(c)\n";
    for (int i = 1; i <= max_iter; i++) {
        c = (a + b) / 2;
        cout << i << "\t" << a << "\t" << b << "\t" << c << "\t" << f(c) << endl;

        if (fabs(f(c)) < tolerance) {
            cout << "\nRoot found at x = " << c << " after " << i << " iterations." << endl;
            return 0;
        }

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nApproximate root after " << max_iter << " iterations is x = " << c << endl;

    return 0;
}


