```mermaid
classDiagram
direction TB

class Node {
    +int roll
    +string name
    +string course
    +double marks
    +double cgpa
    +Node* left
    +Node* right
    +Node()
}

class Data {
    +saveR(Node* T, ofstream& file) void
    +saveData(Node* root) void
    +loadData(Node*& root) void
}

class SRMS {
    +Data data
    +Node* root
    +SRMS()
    +getNode(int r, string n, string c, double m, double g) Node*
    +isValidName(string s) bool
    +isValidCourse(string s) bool
    +clearInput() void
    +printRecord(Node* T) void
    +searchR(Node* T, int r) Node*
    +searchH() void
    +genRoll() int
    +insertR(Node* T, Node* N) Node*
    +insertH() void
    +minNode(Node* T) Node*
    +deleteR(Node* T, int r) Node*
    +deleteRecord(int r) int
    +deleteH() void
    +updateH() void
    +showR(Node* T) void
    +showH() void
    +freeR(Node* T) void
    +~SRMS()
}

SRMS *-- Data : contains
SRMS --> Node : manages BST
Data --> Node : reads and writes
Node "1" --> "0..1" Node : left
Node "1" --> "0..1" Node : right
```
