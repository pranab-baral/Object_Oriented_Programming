#include<iostream>
using namespace std;

class Fraction {
private:
    int num, den;  // numerator, denominator
public:
    void input() {
        cout << "Enter numerator: ";
        cin >> num;
        cout << "Enter denominator: ";
        cin >> den;
    }

    Fraction operator / (const Fraction& f) {
        Fraction result;
        result.num = num * f.den;
        result.den = den * f.num;

        if (result.den == 0) {
            throw runtime_error("Error: Division by zero fraction!");
        }
        return result;
    }

    void display() {
        cout << num << "/" << den << endl;
    }
};

int main() {
    Fraction f1, f2, result;
    f1.input();
    f2.input();

    try {
        result = f1 / f2;
        cout << "Result = ";
        result.display();
    } catch (runtime_error &e) {
        cout << e.what() << endl;
    }

    return 0;
}

