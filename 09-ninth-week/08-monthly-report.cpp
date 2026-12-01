// ============================================================
//  Coffee++ — Stage 8: Monthly report
//  4 weeks x 7 days of sales: days above target and the barista bonus
//  Concepts: matrix as parameter, processing by condition, matrix row as array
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

void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapValues(string &a, string &b) {
    string temp = a;
    a = b;
    b = temp;
}

void sortAscending(int values[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (values[j] > values[j + 1]) {
                swapValues(values[j], values[j + 1]);
            }
        }
    }
}

int countDaysAbove(int sales[][DAYS], int weeks, int target) {
    int count = 0;
    for (int w = 0; w < weeks; w++) {
        for (int d = 0; d < DAYS; d++) {
            if (sales[w][d] > target) {
                count++;
            }
        }
    }
    return count;
}

double baristaBonus(int sales[][DAYS], int weeks, int target) {
    double bonus = 0;
    for (int w = 0; w < weeks; w++) {
        for (int d = 0; d < DAYS; d++) {
            if (sales[w][d] > target) {
                bonus += (sales[w][d] - target) * 0.10;
            }
        }
    }
    return bonus;
}

void printMonth(int sales[][DAYS], int weeks, int target) {
    for (int w = 0; w < weeks; w++) {
        cout << "Java " << w + 1 << ": ";
        for (int d = 0; d < DAYS; d++) {
            cout << sales[w][d] << (sales[w][d] > target ? "* " : "  ");
        }
        cout << "| " << sum(sales[w], DAYS) << " €" << endl;
    }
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
    const int WEEKS = 4;
    const int TARGET = 150;
    int monthSales[WEEKS][DAYS] = {
        {120, 95, 140, 110, 180, 260, 210},
        {130, 100, 150, 125, 190, 240, 200},
        {90, 85, 160, 170, 210, 280, 230},
        {140, 115, 135, 155, 175, 250, 220}
    };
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

    cout << "\n--- Ndërrimi i turneve ---" << endl;
    string morning = "Arta";
    string evening = "Blerim";
    cout << "Para: paradite " << morning << ", pasdite " << evening << endl;
    swapValues(morning, evening);
    cout << "Pas:  paradite " << morning << ", pasdite " << evening << endl;

    cout << "\n--- Ditët nga më e dobëta te më e mira ---" << endl;
    sortAscending(weekSales, DAYS);
    for (int i = 0; i < DAYS; i++) {
        cout << weekSales[i] << " ";
    }
    cout << endl;

    cout << "\n--- Raporti mujor (* = mbi " << TARGET << " €) ---" << endl;
    printMonth(monthSales, WEEKS, TARGET);
    cout << "Ditë mbi objektiv: " << countDaysAbove(monthSales, WEEKS, TARGET) << endl;
    cout << "Bonusi i baristës (10% e tejkalimit): " << baristaBonus(monthSales, WEEKS, TARGET) << " €" << endl;

    return 0;
}
