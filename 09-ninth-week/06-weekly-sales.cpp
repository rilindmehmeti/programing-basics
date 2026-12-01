// ============================================================
//  Coffee++ — Stage 6: Weekly sales
//  How much did we make this week and which day was the best?
//  Concepts: array as function parameter, sum, max (index)
// ============================================================

#include <iostream>
#include <string>
using namespace std;

const int DAYS = 7;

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

long long stairWays(int steps) {
    if (steps <= 1) {
        return 1;
    }
    return stairWays(steps - 1) + stairWays(steps - 2);
}

void printFibonacci(int count) {
    long long previous = 0;
    long long current = 1;
    for (int i = 0; i < count; i++) {
        cout << previous << " ";
        long long next = previous + current;
        previous = current;
        current = next;
    }
    cout << endl;
}

int sum(int values[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += values[i];
    }
    return total;
}

int maxIndex(int values[], int size) {
    int best = 0;
    for (int i = 1; i < size; i++) {
        if (values[i] > values[best]) {
            best = i;
        }
    }
    return best;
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
    const int STAIRS = 10;
    string dayNames[DAYS] = {"E hënë", "E martë", "E mërkurë", "E enjte", "E premte", "E shtunë", "E diel"};
    int weekSales[DAYS] = {120, 95, 140, 110, 180, 260, 210};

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

    cout << "\n--- Shkallët ---" << endl;
    for (int s = 1; s <= STAIRS; s++) {
        cout << s << " shkallare -> " << stairWays(s) << " mënyra" << endl;
    }
    cout << "Vargu i Fibonaccit: ";
    printFibonacci(12);


    cout << "\n--- Shitjet javore ---" << endl;
    int best = maxIndex(weekSales, DAYS);
    cout << "Totali i javës: " << sum(weekSales, DAYS) << " €" << endl;
    cout << "Mesatarja ditore: " << (double)sum(weekSales, DAYS) / DAYS << " €" << endl;
    cout << "Dita më e mirë: " << dayNames[best] << " (" << weekSales[best] << " €)" << endl;

    return 0;
}
