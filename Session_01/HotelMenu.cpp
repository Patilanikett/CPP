#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n   HOTEL MENU \n";
    cout << "1. Veg Sandwich      - Rs. 120\n";
    cout << "2. Burger            - Rs. 180\n";
    cout << "3. Pizza             - Rs. 260\n";
    cout << "4. Pasta             - Rs. 220\n";
    cout << "5. Cold Coffee       - Rs. 90\n";
    cout << "6. Dessert           - Rs. 150\n";
    cout << "7. Generate Bill\n";
    cout << "8. Exit\n";
    cout << "-----------------------------------------------------------------\n";
}

int main() {
    int ch, qty;
    double total = 0.0;

    cout << "Welcome to Hotel Paradise\n";

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> ch;

        switch (ch) 
        
        
        {
            case 1:
                cout << "Enter quantity for Veg Sandwich: ";
                cin >> qty;
                total += 120 * qty;
                cout << "Added to bill.\n";
                break;

            case 2:
                cout << "Enter quantity for  Burger: ";
                cin >> qty;
                total += 180 * qty;
                cout << "Added to bill.\n";
                break;



            case 3:
                cout << "Enter quantity for Pizza: ";
                cin >> qty;
                total += 260 * qty;
                cout << "Added to bill.\n";
                break;



            case 4:
                cout << "Enter quantity for Pasta: ";
                cin >> qty;
                total += 220 * qty;
                cout << "Added to bill.\n";
                break;



            case 5:
                cout << "Enter quantity for Cold Coffee: ";
                cin >> qty;
                total += 90 * qty;
                cout << "Added to bill.\n";
                break;



            case 6:
                cout << "Enter quantity for Dessert: ";
                cin >> qty;
                total += 150 * qty;
                cout << "Added to bill.\n";
                break;



            case 7:
                cout << "\n--------\n";
                cout << "Total Bill: Rs. " << total << "\n";
                cout << "-------------\n";
                break;



            case 8:
                cout << "Thank you for visiting Hotel Paradise!\n";
                break;



            default:
                cout << "Invalid choice! Please select a valid option.\n";


                
        }

    } while (ch != 8);

    return 0;
}
