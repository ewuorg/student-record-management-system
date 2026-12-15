```mermaid
flowchart TD
    A([Start: main]) --> B["Seed RNG: srand(time(0))<br/>Instantiate SRMS"]
    B --> C["SRMS() Constructor:<br/>root = nullptr, loadData(root)<br/>from student.csv into BST"]
    C --> D["Display Main Menu<br/>1. Search | 2. Insert | 3. Delete<br/>4. Update | 5. Show All | 0. Exit"]
    D --> E{"Read & Validate<br/>Menu Choice"}

    E -- "Invalid / EOF" --> F["clearInput()"] --> D
    E -- "1: Search" --> G["searchH() -> searchR(root, roll)<br/>Print Record or 'Not found'"] --> D
    E -- "2: Insert" --> H["insertH(): Validate Name, Course,<br/>Marks, CGPA; genRoll(); insertR();<br/>saveData(root) to student.csv"] --> D
    E -- "3: Delete" --> I["deleteH() -> deleteRecord(roll)<br/>deleteR() 0/1/2 children;<br/>saveData(root) if found"] --> D
    E -- "4: Update" --> J["updateH(): Find roll -> Select field<br/>(Name/Course/Marks/CGPA) -> Validate;<br/>saveData(root)"] --> D
    E -- "5: Show All" --> K["showH() -> showR(root)<br/>In-order traversal print"] --> D
    E -- "Invalid string" --> L["Print 'Invalid choice!'"] --> D
    E -- "0: Exit" --> M["Return 0 -> ~SRMS() calls<br/>freeR(root) to free BST memory"] --> N([End])
```
