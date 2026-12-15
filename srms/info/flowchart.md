```mermaid
flowchart TD
    A(["START"]) --> B["Initialize random seed"]
    B --> C["Create SRMS object"]
    C --> D["Initialize root = nullptr"]
    D --> E["Load student.csv"]
    E --> F["Build BST from saved records"]
    F --> G["Display Main Menu"]

    G --> H["Read choice using getline"]
    H --> I{"Input successful?"}

    I -->|No| J["Call clearInput()"]
    J --> G

    I -->|Yes| K{"Check choice"}

    K -->|1| L["Search Record"]
    K -->|2| M["Insert Record"]
    K -->|3| N["Delete Record"]
    K -->|4| O["Update Record"]
    K -->|5| P["Show All Records"]
    K -->|0| Q["Display Exiting SRMS..."]
    K -->|Other| R["Display Invalid choice!"]

    L --> G
    M --> G
    N --> G
    O --> G
    P --> G
    R --> G

    Q --> S["Return 0 from main()"]
    S --> T["SRMS destructor called"]
    T --> U["Free all BST nodes"]
    U --> V(["END"])
```
