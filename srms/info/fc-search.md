```mermaid

flowchart TD
    A(["Start Search"]) --> B["Prompt for roll"]
    B --> C["Read integer and check line"]
    C --> D{"Valid input?"}
    D -->|No| E["clearInput()"]
    E --> B
    D -->|Yes| F{"Roll = -1?"}
    F -->|Yes| Z(["Return to Main Menu"])
    F -->|No| G["Call searchR(root, roll)"]
    G --> H{"Node = nullptr?"}
    H -->|Yes| I["Record not found"]
    H -->|No| J{"Roll < Node roll?"}
    J -->|Yes| K["Search left subtree"]
    J -->|No| L{"Roll > Node roll?"}
    L -->|Yes| M["Search right subtree"]
    L -->|No| N["Return matching Node"]
    K --> G
    M --> G
    N --> O["Display student record"]
    I --> B
    O --> B
```
