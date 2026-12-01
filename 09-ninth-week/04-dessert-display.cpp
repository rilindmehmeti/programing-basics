// ============================================================
//  Coffee++ — Stage 4: Dessert display
//  In how many ways can we arrange 5 desserts in the display case?
//  Concepts: iterative and recursive factorial, long long
// ============================================================

#include <iostream>
using namespace std;

double area(double width, double length) {
    return width * length;
}

double perimeter(double width, double length) {
    return 2 * (width + length);
}

double totalPrice(double price) {
    return price;
}

double totalPrice(double price, int quantity) {
    return price * quantity;
}

double totalPrice(double price, int quantity, double discountPercent) {
    return price * quantity * (100 - discountPercent) / 100;
}

bool isPrime(int number) {
    if (number < 2) {
        return false;
    }
    for (int i = 2; i * i <= number; i++) {
        if (number % i == 0) {
            return false;
        }
    }
    return true;
}

long long factorialIterative(int n) {
    long long result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

long long factorialRecursive(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorialRecursive(n - 1);
}

int main() {
    const double WIDTH = 8.0;
    const double LENGTH = 12.5;
    const double TILE_PRICE = 14.5;
    const double LED_PRICE = 3.2;
    const double ESPRESSO = 1.2;
    const double CAPPUCCINO = 1.5;
    const int ORDERS_TODAY = 30;
    const int DESSERTS = 5;
    const int FRIENDS = 4;

    cout << "=== Kafeteria Coffee++ ===" << endl;

    cout << "\n--- Lokali ---" << endl;
    cout << "Sipërfaqja: " << area(WIDTH, LENGTH) << " m2" << endl;
    cout << "Kostoja e pllakave: " << area(WIDTH, LENGTH) * TILE_PRICE << " €" << endl;
    cout << "Perimetri: " << perimeter(WIDTH, LENGTH) << " m" << endl;
    cout << "Kostoja e shiritit LED: " << perimeter(WIDTH, LENGTH) * LED_PRICE << " €" << endl;

    cout << "\n--- Çmimet ---" << endl;
    cout << "1 espresso: " << totalPrice(ESPRESSO) << " €" << endl;
    cout << "4 cappuccino: " << totalPrice(CAPPUCCINO, 4) << " €" << endl;
    cout << "10 espresso me 20% zbritje studentore: " << totalPrice(ESPRESSO, 10, 20) << " €" << endl;

    cout << "\n--- Porositë fituese ---" << endl;
    int winners = 0;
    for (int order = 1; order <= ORDERS_TODAY; order++) {
        if (isPrime(order)) {
            cout << order << " ";
            winners++;
        }
    }
    cout << endl << "Ëmbëlsira falas sot: " << winners << " nga " << ORDERS_TODAY << " porosi" << endl;

    cout << "\n--- Vitrina ---" << endl;
    cout << "Renditje të " << DESSERTS << " ëmbëlsirave (iterativ): " << factorialIterative(DESSERTS) << endl;
    cout << "Renditje të " << DESSERTS << " ëmbëlsirave (rekursiv): " << factorialRecursive(DESSERTS) << endl;
    cout << "Mënyra si ulen " << FRIENDS << " shokë në tavolinë: " << factorialRecursive(FRIENDS) << endl;

    return 0;
}
