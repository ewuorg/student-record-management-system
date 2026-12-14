// Data.cpp (File Handling)
#include "Node.cpp"
#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

class Data{
public:

    void saveR(Node* T, ofstream& file){
        if(T != nullptr){
            saveR(T->left, file);

            file << T->roll << ","
                 << T->name << ","
                 << T->course << ","
                 << T->marks << ","
                 << T->cgpa << endl;

            saveR(T->right, file);
        }
    }

    void saveData(Node* root){
        ofstream file("student.csv");

        if(!file.is_open()){
            cout << "Error! Failed to Save Data." << endl;
            return;
        }

        file << "Roll,Name,Course,Marks,CGPA" << endl;

        saveR(root, file);
        
        file.close();
    }

    void loadData(Node*& root){
        ifstream file("student.csv");

        if(!file.is_open()) return;

        string line;
        getline(file, line); // skip header

        while(getline(file, line)){
            stringstream ss(line);

            string r, n, c, m, g;

            getline(ss, r, ',');
            getline(ss, n, ',');
            getline(ss, c, ',');
            getline(ss, m, ',');
            getline(ss, g, ',');

            Node* N = new Node();

            N->roll = stoi(r);
            N->name = n;
            N->course = c;
            N->marks = stod(m);
            N->cgpa = stod(g);

            Node* T = root;
            Node* parent = nullptr;

            while(T != nullptr){
                parent = T;

                if(N->roll < T->roll) T = T->left;
                else if(N->roll > T->roll) T = T->right;
                else break;
            }

            if(T == nullptr){
                if(parent == nullptr) root = N;
                else if(N->roll < parent->roll) parent->left = N;
                else parent->right = N;
            }
            else delete N;
        }

        file.close();
    }
};
