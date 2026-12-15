```mermaid
flowchart TD
    A(["Start Saving"]) --> B["Open student.csv"]
    B --> C{"File opened?"}
    C -->|No| D["Display save error"]
    D --> Z(["Return"])
    C -->|Yes| E["Write CSV header"]
    E --> F["Call saveR(root, file)"]
    F --> G{"Current Node = nullptr?"}
    G -->|Yes| H["Return from recursion"]
    G -->|No| I["Traverse left subtree"]
    I --> J["Write current student data"]
    J --> K["Traverse right subtree"]
    K --> H
    H --> L["Close file"]
    L --> Z
```
