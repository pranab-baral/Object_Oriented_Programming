#include <iostream>
using namespace std;

class A {
private:
    int x;

public:
    void input() { // missing return type
        cout << "Enter the value: ";
        cin >> x;
    }

    void output() { // missing return type
        cout << "value = " << x + 5 << endl;
    }
};

int main() {
    A obj;
    obj.input();   // missing parentheses
    obj.output();  // missing parentheses
    return 0;
}

