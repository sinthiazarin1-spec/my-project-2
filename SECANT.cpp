
#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double x0, x1, x2, f0, f1, f2, tolerance;
    int max_iter, i;

    cout << "Enter the first guess (x0): ";
    cin >> x0;
    cout << "Enter the second guess (x1): ";
    cin >> x1;

    cout << "Enter the maximum number of iterations: ";
    cin >> max_iter;

     cout << "Enter the error tolerance: ";
    cin >> tolerance;

    cout << "\nIter\tx0\tx1\tx2\tf(x2)\n";

    for(i = 1; i <= max_iter; i++) {
        f0 = f(x0);
        f1 = f(x1);

        if (f1 - f0 == 0) {
            cout << "Division by zero error!" << endl;
            return 1;
        }

        x2 = x1 - f1 * (x1 - x0) / (f1 - f0);
        f2 = f(x2);

        cout << i << "\t" << x0 << "\t" << x1 << "\t" << x2 << "\t" << f2 << endl;

        if (fabs(f2) < tolerance) {
            cout << "\nRoot found at x = " << x2 << " after " << i << " iterations." << endl;
            return 0;
        }

        x0 = x1;
        x1 = x2;
    }

    cout << "\nApproximate root after " << max_iter << " iterations is x = " << x2 << endl;

  return 0;
}

