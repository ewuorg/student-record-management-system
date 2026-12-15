```mermaid
flowchart TD
    A(["Enter Main Menu"]) --> B["Display menu options"]
    B --> C["Read complete line into string"]
    C --> D{"getline successful?"}

    D -->|No| E["Call clearInput()"]
    E --> F{"EOF reached?"}
    F -->|Yes| X(["Exit program"])
    F -->|No| B

    D -->|Yes| G{"Exact choice match?"}

    G -->|0| H["Print exit message"]
    H --> X

    G -->|1| I["Call searchH()"]
    G -->|2| J["Call insertH()"]
    G -->|3| K["Call deleteH()"]
    G -->|4| L["Call updateH()"]
    G -->|5| M["Call showH()"]
    G -->|Other| N["Print Invalid choice!"]

    I --> B
    J --> B
    K --> B
    L --> B
    M --> B
    N --> B
```
