```mermaid
classDiagram
direction TB

class Main {
    +main() int
}

class SRMS {
    +Data data
    +Node* root
    +SRMS()
    +getNode(r, n, c, m, g) Node*
    +isValidName(s) bool
    +isValidCourse(s) bool
    +clearInput() void
    +printRecord(T) void
    +searchR(T, r) Node*
    +searchH() void
    +genRoll() int
    +insertR(T, N) Node*
    +insertH() void
    +minNode(T) Node*
    +deleteR(T, r) Node*
    +deleteRecord(r) int
    +deleteH() void
    +updateH() void
    +showR(T) void
    +showH() void
    +freeR(T) void
    +~SRMS()
}

class Data {
    +saveR(T, file) void
    +saveData(root) void
    +loadData(root) void
}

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

Main ..> SRMS : creates
SRMS *-- Data : contains
SRMS "1" *-- "0..*" Node : owns BST
Data ..> Node : reads and writes
Node "1" --> "0..1" Node : left
Node "1" --> "0..1" Node : right
```
