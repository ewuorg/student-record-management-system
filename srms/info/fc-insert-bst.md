```mermaid

flowchart TD
    A(["insertR(T, N)"]) --> B{"T = nullptr?"}
    B -->|Yes| C["Return N"]
    B -->|No| D{"N roll < T roll?"}
    D -->|Yes| E["T left = insertR(T left, N)"]
    D -->|No| F{"N roll > T roll?"}
    F -->|Yes| G["T right = insertR(T right, N)"]
    F -->|No| H["Duplicate key: retain existing node"]
    E --> I["Return T"]
    G --> I
    H --> I
    C --> J(["End"])
    I --> J
```
