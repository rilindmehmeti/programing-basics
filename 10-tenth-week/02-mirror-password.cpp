// ============================================================
//  Agjencia NULL — Stage 2: Mirror password
//  A real agent password reads the same backwards
//  Concepts: building a string with +=, reverse loop, palindrome check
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

    return 0;
}
