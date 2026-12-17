#include <iostream>



using namespace std;

int main() {
    int choice, subChoice, quantity;
    int grandTotal = 0; 
    do 
    {
        cout << "          HOTEL MENU           " << endl;
        cout << "1. Breakfast" << endl;
        cout << "2. Lunch" << endl;
        cout << "3. Dinner" << endl;
        cout << "4. Exit & Get Bill" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
if (choice == 1) 
{
            do 
            {
                cout << "\nBreakfast Menu" << endl;
                cout << "1. Idli - Rs. 40" << endl;
                cout << "2. Poha - Rs. 30" << endl;
                cout << "3. Masala Dosa - Rs. 60" << endl;
                cout << "4. Back to Main Menu" << endl;
                cout << "Choose breakfast item: ";
                cin >> subChoice;
                if (subChoice >= 1 && subChoice <= 3) {
                    cout << "Enter quantity: ";
                    cin >> quantity;
                int itemTotal = 0;
                    if (subChoice == 1)
                     {
                       itemTotal = quantity * 40;
                      cout << "Added " << quantity << " Idli(s) = Rs. " << itemTotal << endl;
                    } else if (subChoice == 2) 
              {
                  itemTotal = quantity * 30;
                  cout << "Added " << quantity << " Poha(s) = Rs. " << itemTotal << endl;
  }               else if (subChoice == 3) {
                  itemTotal = quantity * 60;
                  cout << "Added " << quantity << " Masala Dosa(s) = Rs. " << itemTotal << endl;
                    }
                  grandTotal += itemTotal; 
                } 
                    else if (subChoice == 4) 
                {
                    cout << "Return to main menu" << endl;
                } else {
                    cout << "Invalid choice" << endl;
                }

            }     
            while (subChoice != 4);} 
            else if (choice == 2) {
            do {
                cout << "\n--- Lunch Menu ---" << endl;
                cout << "1. Veg Thali - Rs. 150" << endl;
                cout << "2. Paneer Curry - Rs. 180" << endl;
                cout << "3. Fried Rice - Rs. 120" << endl;
                cout << "4. Back to Main Menu" << endl;
                cout << "Choose lunch item: ";
                cin >> subChoice;
                if (subChoice >= 1 && subChoice <= 3) {
                    cout << "Enter quantity: ";
                    cin >> quantity;
                int itemTotal = 0;
                 if (subChoice == 1)
                  {
                        itemTotal = quantity * 150;
                        cout << "Added " << quantity << " Veg Thali = Rs. " << itemTotal << endl;
    }             
                  else if (subChoice == 2) 
                  {
                        itemTotal = quantity * 180;
                        cout << "Added " << quantity << " Paneer Curry = Rs. " << itemTotal << endl;
     }            
                  else if (subChoice == 3) 
     {
                        itemTotal = quantity * 120;
                        cout << "Added " << quantity << " Fried Rice = Rs. " << itemTotal << endl;
      }
                    grandTotal += itemTotal; 
                } 
                
                else if (subChoice == 4) 
                
                {
                    cout << "Return to main menu" << endl;
                } else {
                    cout << "Invalid choice." << endl;
                }
}             while (subChoice != 4);
 }            else if (choice == 3) {
            do {
                  cout << "\nDinner Menu" << endl;
                cout << "1. Soup - Rs. 80" << endl;
                      cout << "2. Pasta - Rs. 140" << endl;
                cout << "3. Biryani - Rs. 200" << endl;
                    cout << "4. Back to Main Menu" << endl;
                cout << "Choose dinner item: ";
                cin >> subChoice;
                if (subChoice >= 1 && subChoice <= 3) {
                cout << "Enter quantity: ";
                    cin >> quantity;

                int itemTotal = 0;
                    if (subChoice == 1) {
                        itemTotal = quantity * 80;
                        cout << "Added " << quantity << " Soup(s) = Rs. " << itemTotal << endl;
                    } 
                    else if (subChoice == 2) 
                    
                    
          {
                        itemTotal = quantity * 140;
                        cout << "Added " << quantity << " Pasta(s) = Rs. " << itemTotal << endl;
   }                  else if (subChoice == 3) 
                    
                    
                    {
                        itemTotal = quantity * 200;
                        cout << "Added " << quantity << " Biryani(s) = Rs. " << itemTotal << endl;
                    }


                    grandTotal += itemTotal; 
   } 
                    else if (subChoice == 4)
   
   {
                  cout << "Returning to main menu..." << endl;
 }                 else 
 {
               cout << "Invalid choice! Please try again." << endl;
                }
}               while (subChoice != 4);

             } else if (choice == 4)
         {
            cout << " Final Bill             " << endl;
            cout << " Total Amount = Rs. " << grandTotal << endl;
            cout << " Thank you for visiting  " << endl;
           
        }   else 
        {
            cout << "Invalid choice Please enter a valid option." << endl;
        }

    }       while (choice != 4);

       return 0;
}