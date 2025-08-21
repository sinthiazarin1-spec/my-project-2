#include <iostream>
#include <cmath>
using namespace std;


double f(double x) {
    return x*x*x - x - 2;
}


double f_derivative(double x) {
    return 3*x*x - 1;
}

int main() {
    double x0, x1, tolerance;
    int max_iter;

    cout << "Enter initial guess (x0): ";
    cin >> x0;

    cout << "Enter maximum number of iterations: ";
    cin >> max_iter;
        cout << "Enter error tolerance: ";
    cin >> tolerance;

    cout << "\nIter\tx0\tf(x0)\tx1\n";

    for (int i = 1; i <= max_iter; i++) {
        double f0 = f(x0);
        double df0 = f_derivative(x0);

        if (df0 == 0) {
            cout << "Math error: Derivative is zero!" << endl;
            return 1;
        }

        x1 = x0 - f0 / df0;

        cout << i << "\t" << x0 << "\t" << f0 << "\t" << x1 << endl;

        if (fabs(x1 - x0) < tolerance) {
            cout << "\nRoot found at x = " << x1 << " after " << i << " iterations." << endl;
            return 0;
        }

        x0 = x1;
    }

    cout << "\nApproximate root after " << max_iter << " iterations is x = " << x1 << endl;

    return 0;
}
