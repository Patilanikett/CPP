#include <iostream>
#include <cctype>

using namespace std;
bool isPrime(int n);
bool isEven(int n);
bool isOdd(int n);
bool isDigit(char ch);
bool isPositive(int n);
bool isSpace(char ch);
bool isUpper(char ch);
bool isLower(char ch);
bool isSpecial(char ch);

int main()
{
    int choice, num;
    char ch;

    do
    {
        cout << "\n\n1. Prime";
        cout << "\n2. Even";
        cout << "\n3. Odd";
        cout << "\n4. Digit";
        cout << "\n5. Positive";
        cout << "\n6. Space";
        cout << "\n7. Uppercase";
        cout << "\n8. Lowercase";
        cout << "\n9. Special";
        cout << "\n10. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter number: ";
                  cin >> num;
                    cout << (isPrime(num) ? "Prime" : "Not Prime");
                      break;

            case 2:
                cout << "Enter number: ";
                  cin >> num;
                    cout << (isEven(num) ? "Even" : "Not Even");
                      break;

            case 3:
                cout << "Enter number: ";
                  cin >> num;
                    cout << (isOdd(num) ? "Odd" : "Not Odd");
                      break;

            case 4:
                cout << "Enter character: ";
                  cin >> ch;
                    cout << (isDigit(ch) ? "Digit" : "Not Digit");
                      break;

            case 5:
                cout << "Enter number: ";
                  cin >> num;
                    cout << (isPositive(num) ? "Positive" : "Not Positive");
                      break;

            case 6:
                cout << "Enter character: ";
                  cin >> ch;
                    cout << (isSpace(ch) ? "Space" : "Not Space");
                      break;

            case 7:
                cout << "Enter character: ";
                  cin >> ch;
                    cout << (isUpper(ch) ? "Uppercase" : "Not Uppercase");
                      break;

            case 8:
                cout << "Enter character: ";
                  cin >> ch;
                    cout << (isLower(ch) ? "Lowercase" : "Not Lowercase");
                      break;

            case 9:
                cout << "Enter character: ";
                  cin >> ch;
                    cout << (isSpecial(ch) ? "Special Character" : "Not Special");
                      break;

            case 10:
                cout << "Exit";
                  break;

            default:
                cout << "Invalid Choice";
        }} 
        
        while(choice != 10);

    return 0;
}

bool isPrime(int n)
{
    if(n <= 1)
        return false;

    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}
bool isEven(int n)
{
         return n % 2 == 0;
}

bool isOdd(int n)
{
          return n % 2 != 0;
}

bool isDigit(char ch)
{
          return ch >= '0' && ch <= '9';
}

bool isPositive(int n)
{
          return n > 0;
}

bool isSpace(char ch)
{
           return ch == ' ';
}

  bool isUpper(char ch)
{
          return ch >= 'A' && ch <= 'Z';
}

 bool isLower(char ch)
{
         return ch >= 'a' && ch <= 'z';
}

bool isSpecial(char ch)
{
          return!(ch>= 'A' && ch<= 'Z') && !(ch >= 'a' && ch <= 'z') && !(ch >= '0' && ch <= '9') && !(ch == ' ');
}  