#include <iostream>
#include <string>
using namespace std;

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;

    int count = 0;
    int n = word.length();

    if (n >= 6) {
        count++;
    }
  if (n % 2 == 0) {
        count++;
    }
    if (n > 0 && (word[0] == 'Z' || word[0] == 'z')) {
        count++;
    }
    if (n > 0 && word[0] == word[n - 1]) {
        count++;
    }
    if (n % 2 == 0 && n > 0 && word.substr(0, n / 2) == word.substr(n / 2)) {
        count++;
    }
    cout << "Total number of properties  " << count << endl;

    if (count == 5) {
        cout << "magic" << endl;
    }

    return 0;
}