// Main.cpp
#include "SRMS.cpp"
#include <iostream>
using namespace std;

int main(){
    srand(time(0));

    SRMS srms;
    string choice;

    while(true){
        cout << endl;
        cout << "== STUDENT RECORD MANAGEMENT SYSTEM ==" << endl;
        cout << "1. Search Record" << endl;
        cout << "2. Insert Record" << endl;
        cout << "3. Delete Record" << endl;
        cout << "4. Update Record" << endl;
        cout << "5. Show All Records" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";

        if(!getline(cin >> ws, choice)) srms.clearInput();

        else if(choice == "0"){
            cout << "Exiting SRMS..." << endl;
            return 0;
        }
        else if(choice == "1"){
            cout << "-- SEARCH RECORD --" << endl;
            srms.searchH();
        }
        else if(choice == "2"){
            cout << "-- INSERT RECORD --" << endl;
            srms.insertH();
        }
        else if(choice == "3"){
            cout << "-- DELETE RECORD --" << endl;
            srms.deleteH();
        }
        else if(choice == "4"){
            cout << "-- UPDATE RECORD --" << endl;
            srms.updateH();
        }
        else if(choice == "5"){
            cout << "-- SHOW ALL RECORDS --" << endl;
            srms.showH();
        }
        else cout << "Invalid choice!" << endl;
    }
}
