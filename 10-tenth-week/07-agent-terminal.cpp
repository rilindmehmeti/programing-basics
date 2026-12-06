// ============================================================
//  Agjencia NULL — Final version with menu
//  Built live in class from an empty main(), see live-coding-guide.md
//  Concepts: all text functions of the week + enum and switch
//  TYPE: Live coding reference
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

int main() {
    const int CANDIDATES = 3;
    string candidates[CANDIDATES] = {"Takimi anulohet", "Never odd or even", "Ura e vjeter"};
    const string HALF_A = "Operacioni";
    const string HALF_B = "Palindrom";
    int choice;

    do {
        cout << "\n=== Agjencia NULL: Terminali ===" << endl;
        cout << "1. Mesazhi i kapur" << endl;
        cout << "2. Fjalëkalimi pasqyrë" << endl;
        cout << "3. Kodi i alarmit" << endl;
        cout << "4. Palindromi i vërtetë" << endl;
        cout << "5. Kasaforta" << endl;
        cout << "6. Kalendari i misionit" << endl;
        cout << "0. Dalje" << endl;
        cout << "Zgjedhja: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string message;
                cout << "Mesazhi: ";
                getline(cin >> ws, message);
                int vowels = countVowels(message);
                cout << "Fjalë: " << countWords(message) << ", zanore: " << vowels << endl;
                if (vowels * 5 < (int)message.length()) {
                    cout << "Shumë pak zanore: mesazhi është i shifruar!" << endl;
                } else {
                    cout << "Mesazh i zakonshëm." << endl;
                }
                break;
            }
            case 2: {
                string password;
                cout << "Fjalëkalimi: ";
                cin >> password;
                cout << "Mbrapsht: " << reverseText(password) << endl;
                if (isPalindrome(password)) {
                    cout << "Agjent i verifikuar." << endl;
                } else {
                    cout << "Alarm! Fjalëkalimi nuk është pasqyrë." << endl;
                }
                break;
            }
            case 3: {
                string message;
                cout << "Mesazhi: ";
                getline(cin >> ws, message);
                cout << "Alarm:      " << toUpperCase(message) << endl;
                cout << "I qetë:     " << toLowerCase(message) << endl;
                cout << "Origjinali: " << message << endl;
                break;
            }
            case 4:
                for (int i = 0; i < CANDIDATES; i++) {
                    cout << candidates[i] << " -> " << lettersOnly(candidates[i]);
                    if (isPalindrome(lettersOnly(candidates[i]))) {
                        cout << "  <-- KODI I VËRTETË";
                    }
                    cout << endl;
                }
                break;
            case 5: {
                string code = HALF_A + " " + HALF_B;
                string password;
                cout << "Agjenti A sjell: " << HALF_A << ", agjenti B sjell: " << HALF_B << endl;
                cout << "Fjalëkalimi i kasafortës: ";
                getline(cin >> ws, password);
                if (password == code) {
                    cout << "Kasaforta u hap!" << endl;
                } else if (sameText(password, code)) {
                    cout << "Afër! Kujdes shkronjat e mëdha." << endl;
                } else {
                    cout << "Qasje e refuzuar." << endl;
                }
                break;
            }
            case 6: {
                for (int d = MONDAY; d <= SUNDAY; d++) {
                    cout << d + 1 << ". " << dayName((Day)d) << "  ";
                }
                cout << endl;
                int dayNumber;
                int monthNumber;
                cout << "Dita e misionit (1-7): ";
                cin >> dayNumber;
                cout << "Muaji (1-12): ";
                cin >> monthNumber;
                if (dayNumber < 1 || dayNumber > 7 || monthNumber < 1 || monthNumber > 12) {
                    cout << "Datë e pavlefshme." << endl;
                    break;
                }
                Day day = (Day)(dayNumber - 1);
                Month month = (Month)monthNumber;
                cout << "Misioni: " << dayName(day) << ", muaji " << monthName(month) << endl;
                if (day == SATURDAY || day == SUNDAY) {
                    cout << "Takimi: biblioteka (fundjavë)" << endl;
                } else {
                    cout << "Takimi: laboratori 404" << endl;
                }
                break;
            }
            case 0:
                cout << "Mirupafshim, agjent!" << endl;
                break;
            default:
                cout << "Zgjedhje e pavlefshme." << endl;
        }
    } while (choice != 0);

    return 0;
}
