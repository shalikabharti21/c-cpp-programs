
#include <iostream>
using namespace std;


void display(int x) {
    cout << "Displaying int: " << x << endl;
}


void display(double x) {
    cout << "Displaying double: " << x << endl;
}

void display(int x, int y) {
    cout << "Displaying two ints: " << x << " and " << y << endl;
}

int main() {
    display(5);         
    display(3.141);      
    display(10, 20);    

    return 0;
}