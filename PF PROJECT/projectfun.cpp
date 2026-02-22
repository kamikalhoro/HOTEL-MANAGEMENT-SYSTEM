#include <iostream>
#include <string>
#include <limits>
using namespace std;


const int totalrooms = 10;          //total rooms in hotel

struct Room {
    int room;
    string customerName;
    string contactNumber;
    string cnic;
    int Booked;      
    int daysStayed;
    float roomRate;
};

Room hotel[totalrooms];

void initialrooms();
void displayroom();
void booking();
void cancel();
void show();
int validlimit(string message,int mini,int max);

void initialrooms() {
    for (int i = 0; i < totalrooms; i++) {
        hotel[i].room = i + 1;
        hotel[i].Booked = 0;
        hotel[i].roomRate = 5500.0;
        hotel[i].daysStayed = 0;
        hotel[i].customerName = "";
        hotel[i].contactNumber = "";
        hotel[i].cnic = "";
    }
}


void displayrooms() {
    cout <<endl<< "Available Rooms:"<<endl;
    for (int i = 0; i < totalrooms; i++) {
        if (hotel[i].Booked == 0) {
            cout << "Room " << hotel[i].room << " - Rate: " << hotel[i].roomRate << " per Day"<<endl;
        }
    }
}

void booking() {
    int roomNum, days;
    string name, contact, cnic;

    roomNum= validlimit("Enter room to book (1-10): ",1,10);    //int validation

 if (hotel[roomNum - 1].Booked == 1) {
        cout<<endl<< "Room " << roomNum << " is already booked."<<endl;
         }
         
         
if(roomNum>1  && roomNum <totalrooms ){

try{                                                       //Exception handling 2 :-

    cin.ignore(); 
    cout << "Enter Customer Name: ";
    getline(cin, name);
    while(name.empty()){                                  //validation
    	cout <<"Name cannot be empty. Re enter:";
    	getline(cin, name);
	}
	
    cout << " Enter Contact Number: ";
    getline(cin, contact);
    while(contact.empty()){
    	cout <<"number cannot be empty. Re enter:";
    	getline(cin, contact);
	}

    cout << " Enter CNIC: ";
    getline(cin, cnic);
    while(cnic.empty()){
    	cout <<"Cnic number  cannot be empty. Re enter:";
    	getline(cin, cnic);
	}

    days= validlimit("  Enter number of days to stay: ",1,365);  //int validation
    
   if (days <= 0) {
        throw days;
    }
	}
catch(int dy){
	
cout << "Invalid number of days.\n";
        
}

    
    Room &r = hotel[roomNum - 1];
    r.customerName = name;
    r.contactNumber = contact;
    r.cnic = cnic;
    r.daysStayed = days;
    r.Booked = 1;

    float totalCost = r.roomRate * days;
    cout<<endl<< "Room " << roomNum << " booked successfully for " << name <<endl;
    cout << "Total Cost: Rs. " << totalCost << " (" << r.roomRate << " x " << days << ") "<<endl;
}
}

void cancel() {
    int roomNum;
    roomNum= validlimit("Enter room to cancel booking (1-10): ",1,10); //int validation

try{                                                                 //Exception handling 2:-

    if (hotel[roomNum - 1].Booked == 1) {
        
         cout << "Booking for Room " << roomNum << " has been cancelled."<<endl;
    }
    else{
	    throw roomNum;}
}

catch(int can){
	cout << "Room " << can << " is not currently booked."<<endl;
	
}
    Room &r = hotel[roomNum - 1];
    r.Booked = 0;
    r.customerName = "";
    r.contactNumber = "";
    r.cnic = "";
    r.daysStayed = 0;

    
}

void show() {
    int found = 0;
    cout << "\nCurrent Bookings:"<<endl;
    for (int i = 0; i < totalrooms; i++) {
        if (hotel[i].Booked == 1) {
            Room &r = hotel[i];
            cout<<endl<<"~~~~~~~ Room " << r.room<<" ~~~~~~~"<<endl;
            cout<<" | Name   : " << r.customerName<<endl;
            cout<<" | Contact: " << r.contactNumber<<endl;
            cout<<" | CNIC   : " << r.cnic<<endl;
            cout<<" | Days   : " << r.daysStayed<<endl;
            cout<<" | Total  : Rs. " << r.roomRate * r.daysStayed << endl<<endl;
            found = 1;
        }
    }

    if (found == 0) {
        cout << "No bookings found.\n";
    }
}

int validlimit(string message,int mini,int max){
	int value;
	while(true){
		cout<<message;
		cin>>value;
		
		if(cin.fail() ||value>max||value<mini){
			cout<<"invalid input. PLEASE enter a number between "<<mini<<" and "<<max;
			
		
			cin.clear();
			cin.ignore();
			
		}
		else{
			return value;
		}
	}
}