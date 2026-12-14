// SRMS.cpp (Student Record Management System)
#include "Node.cpp"
#include "Data.cpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class SRMS{
public:
    Data data;
    Node* root;

    SRMS(){
        root = nullptr;
        data.loadData(root);
    }

    Node* getNode(int r, string n, string c, double m, double g){
        Node* N = new Node();
        N->roll = r;
        N->name = n;
        N->course = c;
        N->marks = m;
        N->cgpa = g;
        return N;
    }
    
    /*
    bool validName(string s){
        if(s.empty()) return false;
        if(!((s[0]>='A' && s[0]<='Z') || (s[0]>='a' && s[0]<='z'))) return false;

        for(int i = 1; i < s.length(); i++){
            char ch = s[i];
            char prev = s[i-1];
            bool prevLetter = (prev>='A' && prev<='Z') || (prev>='a' && prev<='z');

            if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z')) continue;
            else if(ch!='.' && ch!='-' && ch!=' ') return false;
            else if(!prevLetter && !(prev=='.' && ch==' ') && 
            !(prev==' ' && ch=='-') && !(prev=='-' && ch==' ')) return false;
        }

        char last = s[s.length()-1];
        if(!((last>='A' && last<='Z') || (last>='a' && last<='z')) && last!='.') return false;

        return true;
    }
    */

    bool isValidName(string s){
        if(s.empty()) return false;

        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            if(!((ch>='A' && ch<='Z')||(ch>='a' && ch<='z')) 
            && ch!='.' && ch!='-' && ch!=' ') return false;
        }
        
        return true;
    }

    bool isValidCourse(string s){
        if(s.empty()) return false;

        for(int i = 0; i < s.length(); i++){
            char ch = s[i];
            if(!((ch>='A' && ch<='Z')||(ch>='a' && ch<='z')||(ch>='0' && ch<='9')) 
            && ch!='.' && ch!='-' && ch!=' ') return false;
        }

        return true;
    }

    void clearInput(){
        if(cin.eof()){
            cout << endl << "Error! Exiting SRMS..." << endl;
            exit(0);
        }

        cin.clear();
        cin.ignore(4444, '\n');
        cout << "Invalid input!" << endl;
    }

    void printRecord(Node* T){
        cout << endl;
        cout << "Student Record: " << endl;
        cout << "Name   : " << T->name << endl;
        cout << "Roll   : " << T->roll << endl;
        cout << "Course : " << T->course << endl;
        cout << "Marks  : " << T->marks << endl;
        cout << "CGPA   : " << T->cgpa << endl;
        cout << "...................." << endl;
    }

    Node* searchR(Node* T, int r){
        if(T == nullptr) return nullptr;
        else if(r < T->roll) return searchR(T->left, r);
        else if(r > T->roll) return searchR(T->right, r);
        return T;
    }

    void searchH(){
        while(true){
            int r;
            cout << "Enter Roll to Search (-1 to cancel): ";

            if(!(cin >> r) || cin.peek() != '\n'){
                clearInput();
                continue;
            }
            else if(r == -1) break;

            Node* S = searchR(root, r);

            if(S == nullptr) cout << "Record not found." << endl;
            else printRecord(S);
        }
    }

    int genRoll(){
        int r = 1000 + (rand() % 9000);     // generate roll (1000 to 9999)
        while(searchR(root, r) != nullptr) r = 1000 + (rand() % 9000);
        return r;
    }

    Node* insertR(Node* T, Node* N){
        if(T == nullptr) return N;
        else if(N->roll < T->roll) T->left = insertR(T->left, N);
        else if(N->roll > T->roll) T->right = insertR(T->right, N);
        return T;
    }

    void insertH(){
        while(true){
            string n, c;
            double m, g;

            cout << "Enter Student Details (-1 to cancel):" << endl;
            
            cout << "Enter Name: ";

            if(!getline(cin >> ws, n)){
                clearInput();
                continue;
            }
            else if(n == "-1") break;
            else if(!isValidName(n)){
                cout << "Invalid Name!" << endl;
                continue;
            }

            cout << "Enter Course: ";

            if(!getline(cin >> ws, c)){
                clearInput();
                continue;
            }
            else if(c == "-1") break;
            else if(!isValidCourse(c)){
                cout << "Invalid Course!" << endl;
                continue;
            }

            cout << "Enter Marks: ";

            if(!(cin >> m) || cin.peek() != '\n'){
                clearInput();
                continue;
            }
            else if(m == -1) break;
            else if(m < 0.0){
                cout << "Invalid Marks!" << endl;
                continue;
            }

            cout << "Enter CGPA: ";

            if(!(cin >> g) || cin.peek() != '\n'){
                clearInput();
                continue;
            }
            else if(g == -1) break;
            else if(g < 0.0 || g > 4.0){
                cout << "Invalid CGPA!" << endl;
                continue;
            }

            int r = genRoll();
            cout << "# New Student Roll: " << r << endl;

            Node* N = getNode(r, n, c, m, g);
            root = insertR(root, N);
            data.saveData(root);

            cout << "Record inserted." << endl;
        }
    }

    Node* minNode(Node* T){
        while(T->left != nullptr) T = T->left;
        return T;
    }

    Node* deleteR(Node* T, int r){
        if(T == nullptr) return nullptr;
        else if(r < T->roll) T->left = deleteR(T->left, r);
        else if(r > T->roll) T->right = deleteR(T->right, r);
        else{
            // case 1: no child
            if(T->left == nullptr && T->right == nullptr){
                delete T;
                return nullptr;
            }

            // case 2: only right child
            else if(T->left == nullptr){
                Node* rightN = T->right;
                delete T;
                return rightN;
            }

            // case 2: only left child
            else if(T->right == nullptr){
                Node* leftN = T->left;
                delete T;
                return leftN;
            }

            // case 3: two child
            else{
                Node* M = minNode(T->right);
                T->roll = M->roll;
                T->name = M->name;
                T->course = M->course;
                T->marks = M->marks;
                T->cgpa = M->cgpa;
                T->right = deleteR(T->right, M->roll);
            }
        }

        return T;
    }

    int deleteRecord(int r){
        if(searchR(root, r) == nullptr) return -1;
        
        root = deleteR(root, r);
        data.saveData(root);
        return 0;
    }

    void deleteH(){
        while(true){
            int r;
            cout << "Enter Roll to Delete (-1 to cancel): ";

            if(!(cin >> r) || cin.peek() != '\n'){
                clearInput();
                continue;
            }
            else if(r == -1) break;
            else if(deleteRecord(r) == -1) cout << "Record not found." << endl;
            else cout << "Record deleted." << endl;
        }
    }

    void updateH(){
        while(true){
            int r;
            cout << "Enter Roll to Update (-1 to cancel): ";

            if(!(cin >> r) || cin.peek() != '\n'){
                clearInput();
                continue;
            }
            else if(r == -1) break;

            Node* S = searchR(root, r);

            if(S == nullptr) cout << "Record not found." << endl;
            else{
                while(true){
                    string choice;

                    printRecord(S);
                    cout << "Select Field to Update (-1 to cancel):" << endl;
                    cout << "1. Name" << endl;
                    cout << "2. Course" << endl;
                    cout << "3. Marks" << endl;
                    cout << "4. CGPA" << endl;
                    cout << "Enter choice: ";

                    if(!getline(cin >> ws, choice)){
                        clearInput();
                        continue;
                    }
                    else if(choice == "-1") break;

                    else if(choice == "1"){
                        string n;
                        cout << "Enter new Name: ";

                        if(!getline(cin >> ws, n)){
                            clearInput();
                            continue;
                        }
                        else if(n == "-1") break;
                        else if(isValidName(n)){
                            S->name = n;
                            data.saveData(root);
                            cout << "Name updated." << endl;
                        }
                        else cout << "Invalid Name!" << endl;
                    }

                    else if(choice == "2"){
                        string c;
                        cout << "Enter new Course: ";

                        if(!getline(cin >> ws, c)){
                            clearInput();
                            continue;
                        }
                        else if(c == "-1") break;
                        else if(isValidCourse(c)){
                            S->course = c;
                            data.saveData(root);
                            cout << "Course updated." << endl;
                        }
                        else cout << "Invalid Course!" << endl;
                    }

                    else if(choice == "3"){
                        double m;
                        cout << "Enter new Marks: ";

                        if(!(cin >> m) || cin.peek() != '\n'){
                            clearInput();
                            continue;
                        }
                        else if(m == -1) break;
                        else if(m >= 0.0){
                            S->marks = m;
                            data.saveData(root);
                            cout << "Marks updated." << endl;
                        }
                        else cout << "Invalid Marks!" << endl;
                    }

                    else if(choice == "4"){
                        double g;
                        cout << "Enter new CGPA: ";

                        if(!(cin >> g) || cin.peek() != '\n'){
                            clearInput();
                            continue;
                        }
                        else if(g == -1) break;
                        else if(g >= 0.0 && g <= 4.0){
                            S->cgpa = g;
                            data.saveData(root);
                            cout << "CGPA updated." << endl;
                        }
                        else cout << "Invalid CGPA!" << endl;
                    }

                    else cout << "Invalid choice!" << endl;
                }
            }
        }
    }

    void showR(Node* T){ // in-order
        if(T != nullptr){
            showR(T->left);
            printRecord(T);
            showR(T->right);
        }
    }

    void showH(){
        if(root == nullptr) cout << "No records available." << endl;
        else showR(root);
    }

    ~SRMS(){
        freeR(root);
    }

    void freeR(Node* T){
        if(T != nullptr){
            freeR(T->left);
            freeR(T->right);
            delete T;
        }
    }
};
