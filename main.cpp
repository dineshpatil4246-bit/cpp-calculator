#include <iostream>
#include <limits>
#include <cmath>
#include <vector>
#include <string>
#include <sstream>

using namespace std;


bool calculate(double a, char op, double b, double &result) {

    switch (op) {

        case '+':
            result = a + b;
            return true;

        case '-':
            result = a - b;
            return true;

        case '*':
            result = a * b;
            return true;

        case '/':
            if (b == 0)
                return false;

            result = a / b;
            return true;

        case '^':
            result = pow(a, b);
            return true;

        case '%': {
            int x = static_cast<int>(a);
            int y = static_cast<int>(b);

            if (y == 0)
                return false;

            result = x % y;
            return true;
        }

        default:
            return false;
    }
}

int main() {

    double a, b, result;
    char op, again;

    vector<string> history;

    do {

        cout << "\nEnter (e.g. 10 + 5): ";

       
        while (!(cin >> a >> op >> b)) {

            if (cin.eof())
                return 0;

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Wrong format, try again: ";
        }

        
        if (calculate(a, op, b, result)) {

            cout << "Result: " << result << endl;

           
            ostringstream record;

            record << a << " " << op << " " << b
                   << " = " << result;

            history.push_back(record.str());

        }
        else {

            if ((op == '/' || op == '%') &&
                static_cast<int>(b) == 0) {

                cout << "Cannot divide by zero!\n";
            }
            else {
                cout << "Invalid operator!\n";
            }
        }

        cout << "\nAgain? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

   
    cout << "\n===== CALCULATION HISTORY =====\n";

    for (string item : history) {
        cout << item << endl;
    }

    cout << "\nCalculator closed.\n";

    return 0;
}

