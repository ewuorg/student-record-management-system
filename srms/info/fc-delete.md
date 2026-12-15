```mermaid

flowchart TD
    A(["Start Deletion"]) --> B["Enter roll"]
    B --> C{"Valid numeric input?"}
    C -->|No| D["clearInput()"]
    D --> B
    C -->|Yes| E{"Roll = -1?"}
    E -->|Yes| Z(["Return to Main Menu"])
    E -->|No| F["Call deleteRecord(roll)"]
    F --> G{"Record exists?"}
    G -->|No| H["Return -1"]
    H --> I["Display Record not found"]
    I --> B
    G -->|Yes| J["Call deleteR(root, roll)"]
    J --> K{"Number of children?"}
    K -->|0| L["Delete node"]
    K -->|1| M["Replace node with its only child"]
    K -->|2| N["Find minimum node in right subtree"]
    N --> O["Copy successor data into target"]
    O --> P["Delete successor recursively"]
    L --> Q["Update root / links"]
    M --> Q
    P --> Q
    Q --> R["Save updated BST"]
    R --> S["Return 0"]
    S --> T["Display Record deleted."]
    T --> B
```
