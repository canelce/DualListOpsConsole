# DualList Ops Console

DualList Ops Console is a menu-driven C++ application that lets you manage two independent linked lists from the command line. It bundles a small `LinkedList` implementation with utilities to insert, delete, display, merge, clear, and persist list contents. The UI adds colorful ASCII art banners plus runtime timing so users get instant feedback on each operation.

## Features
- Manage two linked lists simultaneously with a numbered menu.
- Insert batches of values, delete individually, or clear lists entirely.
- Merge both lists into a new sorted list using `LinkedList::merge`.
- Save and load list data via plain text files (`list1.txt`, `list2.txt`).
- Input validation and elapsed-time reporting for every command.

## Building
This project uses CMake and targets C++17.

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
```

On Windows/CLion, simply open the folder and use the bundled Ninja toolchain.

## Running
After building, run the executable (e.g., `build/CMPE242_First_Project`). Follow the prompts to interact with the two lists. Option 15 prints sample command sequences in Turkish to help new users get started.

## Contributors
- Can Servet Elçe
- Taha Özkan
- Emir Kıraç Varol
- Zeynep Duygu Ortancıl