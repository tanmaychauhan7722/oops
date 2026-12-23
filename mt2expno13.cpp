
#include <iostream>
using namespace std;

class Number {
    int x;

public:
    Number(int a) {
        x = a;
    }
    operator int() {
        return x;
    }

    void display() {
        cout << "Value of x = " << x << endl;
    }
};

int main() {

    int a = 10;
    Number n = a;
    n.display();
    int b = n;
    cout << "Value of b = " << b << endl;

    return 0;
}
