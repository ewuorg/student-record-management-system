```mermaid

flowchart TD
    A(["Start Update"]) --> B["Enter student roll"]
    B --> C{"Valid numeric input?"}
    C -->|No| D["clearInput()"]
    D --> B
    C -->|Yes| E{"Roll = -1?"}
    E -->|Yes| Z(["Return to Main Menu"])
    E -->|No| F["Search for student"]
    F --> G{"Record exists?"}
    G -->|No| H["Display Record not found"]
    H --> B
    G -->|Yes| I["Display current record and update menu"]
    I --> J["Read field choice"]
    J --> K{"Choice = -1?"}
    K -->|Yes| B
    K -->|No| L{"Selected field?"}

    L -->|1| M["Enter new name"]
    L -->|2| N["Enter new course"]
    L -->|3| O["Enter new marks"]
    L -->|4| P["Enter new CGPA"]
    L -->|Other| Q["Display Invalid choice"]
    Q --> I

    M --> R{"Valid value?"}
    N --> R
    O --> R
    P --> R

    R -->|No| S["Display validation error"]
    S --> I
    R -->|Yes| T["Update selected field"]
    T --> U["Save BST to student.csv"]
    U --> V["Display update success"]
    V --> I
```
