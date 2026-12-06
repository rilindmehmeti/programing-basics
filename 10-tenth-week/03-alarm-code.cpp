// ============================================================
//  Agjencia NULL — Stage 3: Alarm code
//  Urgent messages go in UPPERCASE, quiet ones in lowercase
//  Concepts: ASCII arithmetic on char, string passed by value (a copy)
// ============================================================

#include <iostream>
#include <string>
using namespace std;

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

    return 0;
}
