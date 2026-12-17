#include <iostream>
#include <string>
using namespace std;

int main() {
    string text = "Hello, C++ Strings!";
    cout << "Original string: " << text << endl;
    cout << "Length: " << text.length() << endl;
    cout << "Size: " << text.size() << endl;
    cout << "Is empty? " << (text.empty() ? "Yes" : "No") << endl;
    cout << "First character: " << text[0] << endl;
    cout << "Character at index 7: " << text.at(7) << endl;
    text.append(" Welcome");
    cout << "After append: " << text << endl;
    text.push_back('!');
    cout << "After push_back: " << text << endl;
    cout << "Find 'C++': " << text.find("C++") << endl;
    cout << "Substring: " << text.substr(7, 6) << endl;
    text.replace(7, 6, "World");
    cout << "After replace: " << text << endl;
    text.erase(0, 6);
    cout << "After erase: " << text << endl;
    text.clear();
    cout << "After clear, length: " << text.length() << endl;
    string a = "apple";
    string b = "banana";
    cout << "Compare a and b: " << a.compare(b) << endl;
    return 0;
}
