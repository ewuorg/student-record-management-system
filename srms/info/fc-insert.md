```mermaid

flowchart TD
    A(["Start Insertion"]) --> B["Prompt for student details"]
    B --> C["Read Name"]
    C --> D{"Input successful?"}
    D -->|No| E["clearInput()"]
    E --> B
    D -->|Yes| F{"Name = -1?"}
    F -->|Yes| Z(["Return to Main Menu"])
    F -->|No| G{"Valid Name?"}
    G -->|No| B
    G -->|Yes| H["Read Course"]
    H --> I{"Course = -1?"}
    I -->|Yes| Z
    I -->|No| J{"Valid Course?"}
    J -->|No| B
    J -->|Yes| K["Read Marks"]
    K --> L{"Valid numeric input and line?"}
    L -->|No| E
    L -->|Yes| M{"Marks = -1?"}
    M -->|Yes| Z
    M -->|No| N{"Marks >= 0?"}
    N -->|No| B
    N -->|Yes| O["Read CGPA"]
    O --> P{"Valid numeric input and line?"}
    P -->|No| E
    P -->|Yes| Q{"CGPA = -1?"}
    Q -->|Yes| Z
    Q -->|No| R{"0 <= CGPA <= 4?"}
    R -->|No| B
    R -->|Yes| S["Generate unique roll"]
    S --> T["Create Node using getNode()"]
    T --> U["Insert Node using insertR()"]
    U --> V["Save BST to student.csv"]
    V --> W["Display Record inserted."]
    W --> B
```
