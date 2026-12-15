```mermaid

flowchart TD
    A(["Start Show All"]) --> B{"root = nullptr?"}
    B -->|Yes| C["Display No records available."]
    C --> Z(["Return to Main Menu"])
    B -->|No| D["Call showR(root)"]
    D --> E{"T != nullptr?"}
    E -->|No| Z
    E -->|Yes| F["Traverse left subtree"]
    F --> G["Print current student record"]
    G --> H["Traverse right subtree"]
    H --> Z
```
