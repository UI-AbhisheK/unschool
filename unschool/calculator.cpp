#include <iostream>
using namespace std;

class Calculator {
    double a, b;
    char op;

public:
    // Constructor to set values
    Calculator(double x, double y, char oper) {
        a = x;
        b = y;
        op = oper;
    }

    // Perform selected operation
    void perform() {
        double result;
        switch (op) {
            case '+': result = a + b; 
                      cout << "Sum of " << a << " and " << b << " is " << result << endl;
                      break;
            case '-': result = a - b; 
                      cout << "Difference of " << a << " and " << b << " is " << result << endl;
                      break;
            case '*': result = a * b; 
                      cout << "Product of " << a << " and " << b << " is " << result << endl;
                      break;
            case '/': 
                      if (b == 0)
                          cout << "Division by zero not allowed" << endl;
                      else {
                          result = a / b;
                          cout << "Quotient of " << a << " and " << b << " is " << result << endl;
                      }
                      break;
            case '%':
                      if ((int)b == 0)
                          cout << "Modulo by zero not allowed" << endl;
                      else {
                          int r = (int)a % (int)b;
                          cout << "Remainder of " << (int)a << " % " << (int)b << " is " << r << endl;
                      }
                      break;
            default:  cout << "Invalid operator" << endl;
        }
    }

    // Destructor
    ~Calculator() {
        cout << "Destructor called" << endl;
    }
};

int main() {
    char ch;
    do {
        system("cls"); 

        char op;
        double x, y;

        cout << "Enter operation (+, -, *, /, %): ";
        cin >> op;

        cout << "Enter two numbers: ";
        cin >> x >> y;

        Calculator c(x, y, op);  // constructor sets values
        c.perform();             // perform operation

        cout << "\nDo you want to perform another operation? (y/n): ";
        cin >> ch;

        // when loop ends, object c goes out of scope and destructor is called
    } while (ch == 'y' || ch == 'Y');

    return 0;
}
