// ============================================================
//  Agjencia NULL — Stage 1: Intercepted message
//  Count words and vowels; too few vowels means the message is encrypted
//  Concepts: string, indexing text[i], switch with grouped cases, counting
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

    cout << "=== Agjencia NULL ===" << endl;

    cout << "\n--- Mesazhet e kapura ---" << endl;
    analyze(INTERCEPTED);
    analyze(SUSPECT);

    return 0;
}
