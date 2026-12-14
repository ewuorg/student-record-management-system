// Node.cpp
#include <iostream>
#include <string>
using namespace std;

class Node{
public:
    int roll;
    string name;
    string course;
    double marks;
    double cgpa;
    Node* left;
    Node* right;

    Node(){
        left = nullptr;
        right = nullptr;
    }
};
