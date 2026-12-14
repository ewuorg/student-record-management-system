// Node.cpp
#ifndef NODE_CPP
#define NODE_CPP

#include <iostream>
#include <string>
using namespace std;

class Node{
public:
    int roll;   // key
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

#endif
