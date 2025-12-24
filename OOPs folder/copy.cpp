
#include <iostream>
using namespace std;

class Number {
    int a, b, c;

public:
    // Default constructor
    Number() : a(0), b(0), c(0) {
        cout << "Default constructor called.\n";
    }

    // Parameterized constructor
    Number(int num1, int num2, int num3) : a(num1), b(num2), c(num3) {
        cout << "Parameterized constructor called.\n";
    }

    // Copy constructor
    Number(const Number &obj) {
        a = obj.a;
        b = obj.b;
        c = obj.c;
        cout << "Copy constructor called.\n";
    }

    // Function to display values
    void display() const {
        cout << "a = " << a << ", b = " << b << ", c = " << c << "\n";
    }
};

int main() {
    // Using parameterized constructor
    Number n1(10, 20, 30);
    n1.display();

    // Using copy constructor
    Number n2 = n1;
    n2.display();

    // Using default constructor
    Number n3;
    n3.display();

    return 0;
}
