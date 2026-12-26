
# C++ Programming Practice

A collection of C++ exercises and projects covering functions, classes, arrays, and computer graphics.

## Projects

| Project | Description |
| --- | --- |
| [Bank Management System](Bank-Management-System/README.md) | Creates savings and current accounts with different withdrawal rules. |
| [Computer Graphics](Computer%20Graphics/README.md) | Demonstrates 2D transformations, line drawing, circle drawing, and a virtual eye. |
| [Library Management System](Library-Management-System.cpp) | Menu-based program for adding, searching, issuing, returning, and deleting books. |
| [Temperature Converter](Temperature-Converter.cpp) | Converts between Celsius, Fahrenheit, and Kelvin. |
| [To-Do List](To_Do_List.cpp) | Adds, displays, and clears tasks during a session. |

## Getting started

Install a C++ compiler such as G++. Compile each standalone program separately.

```sh
g++ -std=c++17 Temperature-Converter.cpp -o temperature_converter
./temperature_converter
```

On Windows, run the executable from PowerShell with `.\temperature_converter.exe`.

For the bank project, enter its folder and compile all four source files together.

```powershell
cd Bank-Management-System
g++ -std=c++11 main.cpp Account.cpp SavingsAccount.cpp CurrentAccount.cpp -o bank
.\bank.exe
```

Graphics projects require a compatible `graphics.h` setup.

## Author

Lochan Waghmare
