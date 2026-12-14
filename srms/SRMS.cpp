// SRMS.cpp (Student Record Management System)
#include "Node.cpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class SRMS{
public:
    Node* root;
    
    SRMS(){
        root = nullptr;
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

    void printR(Node* T){
        cout << endl;
        cout << "student info:" << endl;
        cout << "name   : " << T->name << endl;
        cout << "roll   : " << T->roll << endl;
        cout << "course : " << T->course << endl;
        cout << "marks  : " << T->marks << endl;
        cout << "cgpa   : " << T->cgpa << endl;
        cout << "........" << endl;
    }

    Node* searchR(Node* T, int r){
        if (T == nullptr) return nullptr;
        else if (r < T->roll) return searchR(T->left, r);
        else if (r > T->roll) return searchR(T->right, r);
        return T;
    }

    void searchH(){
        int r;
        cout << endl << "enter roll to search: ";
        cin >> r;

        Node* S = searchR(root, r);
        if (S == nullptr) cout << "not found." << endl;
        else printR(S);
    }

    int genRoll(){
        int r = 1000 + (rand() % 9000);
        while (searchR(root, r) != nullptr) r = 1000 + (rand() % 9000);
        return r;
    }

    Node* insertR(Node* T, Node* N){
        if (T == nullptr) return N;
        else if (N->roll < T->roll) T->left = insertR(T->left, N);
        else if (N->roll > T->roll) T->right = insertR(T->right, N);
        return T;
    }

    void insertH(){
        string n, c;
        double m, g;

        cout << "enter name: ";
        getline(cin >> ws, n);
        cout << "enter course: ";
        getline(cin >> ws, c);
        cout << "enter marks: ";
        cin >> m;
        cout << "enter cpga: ";
        cin >> g;

        int r = genRoll();
        cout << "# new roll: " << r << endl;

        Node* N = getNode(r, n, c, m, g);
        root = insertR(root, N);
        cout << "inserted." << endl;
    }

    Node* minNode(Node* T){
        while (T->left != nullptr) T = T->left;
        return T;
    }

    Node* deleteR(Node* T, int r){
        if (T == nullptr) return nullptr;
        else if (r < T->roll) T->left = deleteR(T->left, r);
        else if (r > T->roll) T->right = deleteR(T->right, r);
        else {
            // no child
            if (T->left == nullptr && T->right == nullptr){
                delete T;
                return nullptr;
            }
            // right child
            if (T->left == nullptr){
                Node* rightN = T->right;
                delete T;
                return rightN;
            }
            // left child
            else if (T->right == nullptr){
                Node* leftN = T->left;
                delete T;
                return leftN;
            }
            // both child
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

    int checkRecord(int r){
        if (searchR(root, r) == nullptr) return -1;
        return 0;
    }

    void deleteH(){
        int r;
        cout << "enter roll to delete: ";
        cin >> r;

        if (checkRecord(r) == -1) cout << "not found." << endl;
        else cout << "deleted." << endl;
    }

    void updateH(){
        int r;
        cout << "enter roll to update: ";
        cin >> r;

        Node* S = searchR(root, r);
        if (S == nullptr) cout << "not found." << endl;
        else{
            printR(S);
            cout << "enter new name: ";
            getline(cin >> ws, S->name);
            cout << "enter new course: ";
            getline(cin >> ws, S->course);
            cout << "enter new marks: ";
            cin >> S->marks;
            cout << "enter new cgpa: ";
            cin >> S->cgpa;
        }
    }

    void showR(Node* T){
        if (T != nullptr){
            showR(T->left);
            printR(T);
            showR(T->right);
        }
    }

    void showH(){
        if (root == nullptr) cout << "no records available." << endl;
        else showR(root);
    }
};
