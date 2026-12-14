// Main.cpp
#include "SRMS.cpp"
#include <iostream>
using namespace std;

int main(){
    srand(time(0));
    
    SRMS srms;
    int choice;

    while(true){
        cout << endl;
        cout << "== STUDENT RECORD MANAGEMENT SYSTEM ==" << endl;
        cout << "1. search" << endl;
        cout << "2. insert" << endl;
        cout << "3. delete" << endl;
        cout << "4. update" << endl;
        cout << "5. show all" << endl;
        cout << "0. exit" << endl;
        cout << "enter choice: ";
        cin >> choice;

        switch(choice){
            case 0:
                cout << "exiting..." << endl;
                return 0;
            case 1:
                srms.searchH();
                break;
            case 2:
                srms.insertH();
                break;
            case 3:
                srms.deleteH();
                break;
            case 4:
                srms.updateH();
                break;
            case 5:
                srms.showH();
                break;
            default:
                cout << "invalid choice" << endl;
        }
    }
}
