```mermaid classDiagram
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
        +void saveR(Node* T, ofstream& file)
        +void saveData(Node* root)
        +void loadData(Node*& root)
    }

    class SRMS {
        +Data data
        +Node* root
        +SRMS()
        +~SRMS()
        +Node* getNode(int r, string n, string c, double m, double g)
        +bool isValidName(string s)
        +bool isValidCourse(string s)
        +void clearInput()
        +void printRecord(Node* T)
        +Node* searchR(Node* T, int r)
        +void searchH()
        +int genRoll()
        +Node* insertR(Node* T, Node* N)
        +void insertH()
        +Node* minNode(Node* T)
        +Node* deleteR(Node* T, int r)
        +int deleteRecord(int r)
        +void deleteH()
        +void updateH()
        +void showR(Node* T)
        +void showH()
        +void freeR(Node* T)
    }

    SRMS *-- "1" Data : owns
    SRMS o-- "0..*" Node : root BST
    Data ..> Node : serializes / builds BST
```
