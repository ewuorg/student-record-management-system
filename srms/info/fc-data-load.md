```mermaid

flowchart TD
    A(["Start Loading"]) --> B["Open student.csv"]
    B --> C{"File opened?"}
    C -->|No| Z(["Return"])
    C -->|Yes| D["Skip CSV header"]
    D --> E["Read next CSV line"]
    E --> F{"Line available?"}
    F -->|No| G["Close file"]
    G --> Z
    F -->|Yes| H["Extract student fields"]
    H --> I["Create Node"]
    I --> J["Search BST for insertion position"]
    J --> K{"Roll already exists?"}
    K -->|Yes| L["Delete duplicate Node"]
    K -->|No| M["Attach Node to BST"]
    L --> E
    M --> E
```
