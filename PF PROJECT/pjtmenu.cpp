#include <iostream>
#include "about.cpp"
#include "projectfun.cpp"

using namespace std;
void menu();
  
void menu(){
   int choice;
    initialrooms();
    
    do {
        cout <<endl<<"------- DIAMOND HOTEL -------"<<endl;
        cout << "1. Display Available Rooms"<<endl;
        cout << "2. Book a Room"<<endl;
        cout << "3. Cancel Booking"<<endl;
        cout << "4. Show All Bookings"<<endl;
        cout << "5. About us"<<endl;
        cout << "6. Exit"<<endl; 
		choice= validlimit("Enter a choice ",1,6);        
        

        switch (choice) {
    case 1:
        displayrooms();
        break;
    case 2:
        booking();
        break;
    case 3:
        cancel();
        break;
    case 4:
        show();
        break;
    case 5:
        about();
        break;
    case 6:
        cout << "Thank you for using the system."<<endl;
        break;
    default:
        cout << "Invalid choice. Please select a valid option."<<endl;
        break;
}

    } while (choice != 6);
   
}
