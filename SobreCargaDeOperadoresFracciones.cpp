#include <iostream>
#include <numeric>  
#include <stdexcept> 
using namespace std;
class Fraccion {
private:
    int num;
    int den;

    void simplificar() {
        if (den == 0) {
            throw std::invalid_argument("El denominador no puede ser cero.");
        }
        if (den < 0) {
            num = -num;
            den = -den;
        }
        int a = num < 0 ? -num : num;
        int b = den;
        while (b != 0) {
            int resto = a % b;
            a = b;
            b = resto;
        }
        int divisor = a;
        num /= divisor;
        den /= divisor;
    }
public:
    Fraccion(int numerador = 0, int denominador = 1) : num(numerador), den(denominador) {
        simplificar();
    }
    int numerador() const { return num; }
    int denominador() const { return den; }
    Fraccion operator+(const Fraccion& otra) const {
        return Fraccion(num * otra.den + otra.num * den, den * otra.den);
    }
    Fraccion operator-(const Fraccion& otra) const {
        return Fraccion(num * otra.den - otra.num * den, den * otra.den);
    }
    Fraccion operator/(const Fraccion& otra) const {
        if (otra.num == 0) {
            throw std::invalid_argument("No se puede dividir entre una fraccion igual a cero.");
        }
        return Fraccion(num * otra.den, den * otra.num);
    }
    bool operator==(const Fraccion& otra) const {
        return num == otra.num && den == otra.den;
    }
    bool operator<(const Fraccion& otra) const {
        return static_cast<long long>(num) * otra.den < static_cast<long long>(otra.num) * den;
    }
    friend std::ostream& operator<<(std::ostream& os, const Fraccion& f) {
        os << f.num << "/" << f.den;
        return os;
    }
};

int main() {
    try {
        Fraccion f1(1, 2);
        Fraccion f2(2, 4);
        Fraccion f3(3, 4);
        cout << "Suma: " << (f1 + f3) << "\n";
        cout << "Resta: " << (f3 - f1) << "\n";
        cout << "Division: " << (f1 / f3) << "\n";
        cout << f1 << " == " << f2 << " ? " << (f1 == f2 ? "Si" : "No") << "\n";
        cout << f1 << " < " << f3 << " ? " << (f1 < f3 ? "Si" : "No") << "\n";
        Fraccion invalida(1, 0);
    } catch (const std::invalid_argument& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }

    return 0;
}