// ============================================================
//  Coffee++ — Stage 3: Winning order
//  If the order number is prime, the customer gets a free dessert
//  Concepts: bool function, prime check, calling a function inside a loop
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

int main() {
    const double WIDTH = 8.0;
    const double LENGTH = 12.5;
    const double TILE_PRICE = 14.5;
    const double LED_PRICE = 3.2;
    const double ESPRESSO = 1.2;
    const double CAPPUCCINO = 1.5;
    const int ORDERS_TODAY = 30;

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

    return 0;
}
