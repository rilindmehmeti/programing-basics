// ============================================================
//  Agjencia NULL — Stage 6: Mission calendar
//  Mission day and month as enums, names printed through switch
//  Concepts: enum, enum with a start value, switch on enum, cast int to enum
// ============================================================

#include <iostream>
#include <string>
using namespace std;

enum Day { MONDAY, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY };
enum Month { JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER };

bool isVowel(char c) {
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u': case 'y':
        case 'A': case 'E': case 'I': case 'O': case 'U': case 'Y':
            return true;
        default:
            return false;
    }
}

int countVowels(string text) {
    int count = 0;
    int n = text.length();
    for (int i = 0; i < n; i++) {
        if (isVowel(text[i])) {
            count++;
        }
    }
    return count;
}

int countWords(string text) {
    int count = 0;
    bool inWord = false;
    int n = text.length();
    for (int i = 0; i < n; i++) {
        if (text[i] == ' ') {
            inWord = false;
        } else if (!inWord) {
            inWord = true;
            count++;
        }
    }
    return count;
}

string reverseText(string text) {
    string result = "";
    int n = text.length();
    for (int i = n - 1; i >= 0; i--) {
        result += text[i];
    }
    return result;
}

bool isPalindrome(string text) {
    int n = text.length();
    for (int i = 0; i < n / 2; i++) {
        if (text[i] != text[n - 1 - i]) {
            return false;
        }
    }
    return true;
}

string toUpperCase(string text) {
    int n = text.length();
    for (int i = 0; i < n; i++) {
        if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = text[i] - 'a' + 'A';
        }
    }
    return text;
}

string toLowerCase(string text) {
    int n = text.length();
    for (int i = 0; i < n; i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = text[i] - 'A' + 'a';
        }
    }
    return text;
}

string lettersOnly(string text) {
    string lower = toLowerCase(text);
    string result = "";
    int n = lower.length();
    for (int i = 0; i < n; i++) {
        if (lower[i] >= 'a' && lower[i] <= 'z') {
            result += lower[i];
        }
    }
    return result;
}

bool sameText(string a, string b) {
    return toLowerCase(a) == toLowerCase(b);
}

string dayName(Day day) {
    switch (day) {
        case MONDAY: return "E hënë";
        case TUESDAY: return "E martë";
        case WEDNESDAY: return "E mërkurë";
        case THURSDAY: return "E enjte";
        case FRIDAY: return "E premte";
        case SATURDAY: return "E shtunë";
        case SUNDAY: return "E diel";
        default: return "Ditë e panjohur";
    }
}

string monthName(Month month) {
    switch (month) {
        case JANUARY: return "Janar";
        case FEBRUARY: return "Shkurt";
        case MARCH: return "Mars";
        case APRIL: return "Prill";
        case MAY: return "Maj";
        case JUNE: return "Qershor";
        case JULY: return "Korrik";
        case AUGUST: return "Gusht";
        case SEPTEMBER: return "Shtator";
        case OCTOBER: return "Tetor";
        case NOVEMBER: return "Nëntor";
        case DECEMBER: return "Dhjetor";
        default: return "Muaj i panjohur";
    }
}

void analyze(string message) {
    int vowels = countVowels(message);
    cout << "\"" << message << "\"" << endl;
    cout << "Fjalë: " << countWords(message) << ", zanore: " << vowels << endl;
    if (vowels * 5 < (int)message.length()) {
        cout << "Shumë pak zanore: mesazhi është i shifruar!" << endl;
    } else {
        cout << "Mesazh i zakonshëm." << endl;
    }
}

int main() {
    const string INTERCEPTED = "Takimi te ura e vjeter ne ora dhjete";
    const string SUSPECT = "Xkr tpz mvl qrst";
    const int PASSWORDS = 4;
    string passwords[PASSWORDS] = {"kapak", "radar", "agjent", "Ana"};
    const int CANDIDATES = 3;
    string candidates[CANDIDATES] = {"Takimi anulohet", "Never odd or even", "Ura e vjeter"};
    const string HALF_A = "Operacioni";
    const string HALF_B = "Palindrom";

    cout << "=== Agjencia NULL ===" << endl;

    cout << "\n--- Mesazhet e kapura ---" << endl;
    analyze(INTERCEPTED);
    analyze(SUSPECT);

    cout << "\n--- Fjalëkalimi pasqyrë ---" << endl;
    for (int i = 0; i < PASSWORDS; i++) {
        cout << passwords[i] << " -> " << reverseText(passwords[i])
             << (isPalindrome(passwords[i]) ? "  verifikuar" : "  ALARM") << endl;
    }

    cout << "\n--- Kodi i alarmit ---" << endl;
    cout << "Alarm:      " << toUpperCase(INTERCEPTED) << endl;
    cout << "I qetë:     " << toLowerCase("TAKIMI ANULOHET") << endl;
    cout << "Origjinali: " << INTERCEPTED << endl;

    cout << "\n--- Palindromi i vërtetë ---" << endl;
    for (int i = 0; i < CANDIDATES; i++) {
        cout << candidates[i] << " -> " << lettersOnly(candidates[i]);
        if (isPalindrome(lettersOnly(candidates[i]))) {
            cout << "  <-- KODI I VËRTETË";
        }
        cout << endl;
    }

    cout << "\n--- Kasaforta ---" << endl;
    string code = HALF_A + " " + HALF_B;
    string attempts[3] = {"Operacioni Palindrom", "operacioni palindrom", "Operacioni Kapak"};
    cout << "Kodi: " << code << endl;
    for (int i = 0; i < 3; i++) {
        cout << attempts[i] << " -> ";
        if (attempts[i] == code) {
            cout << "Kasaforta u hap!" << endl;
        } else if (sameText(attempts[i], code)) {
            cout << "Afër! Kujdes shkronjat e mëdha." << endl;
        } else {
            cout << "Qasje e refuzuar." << endl;
        }
    }

    cout << "\n--- Kalendari i misionit ---" << endl;
    for (int d = MONDAY; d <= SUNDAY; d++) {
        cout << d + 1 << ". " << dayName((Day)d) << endl;
    }
    Day day = FRIDAY;
    Month month = DECEMBER;
    cout << "Misioni: " << dayName(day) << ", muaji " << monthName(month) << endl;
    cout << "FRIDAY = " << FRIDAY << ", DECEMBER = " << DECEMBER << endl;
    if (day == SATURDAY || day == SUNDAY) {
        cout << "Takimi: biblioteka (fundjavë)" << endl;
    } else {
        cout << "Takimi: laboratori 404" << endl;
    }

    return 0;
}
