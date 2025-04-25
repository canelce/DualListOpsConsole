#include "LinkedList.h"
#include <iostream>
#include <fstream>
#include <chrono>


void printWelcome() {
    std::cout << "\033[1;32m" // Green color
              << "            ___       __    _______    ___        ________   ________   _____ ______    _______           _________   ________          _________   ___  ___   _______          \n"
              << "           |\\  \\     |\\  \\ |\\  ___ \\  |\\  \\      |\\   ____\\ |\\   __  \\ |\\   _ \\  _   \\ |\\  ___ \\         |\\___   ___\\|\\   __  \\        |\\___   ___\\|\\  \\|\\  \\ |\\  ___ \\         \n"
              << "           \\ \\  \\    \\ \\  \\\\ \\   __/| \\ \\  \\     \\ \\  \\___| \\ \\  \\|\\  \\\\ \\  \\\\\\__\\ \\  \\\\ \\   __/|        \\|___ \\  \\_|\\ \\  \\|\\  \\       \\|___ \\  \\_|\\ \\  \\\\\\  \\\\ \\   __/|        \n"
              << "            \\ \\  \\  __\\ \\  \\\\ \\  \\_|/__\\ \\  \\     \\ \\  \\     \\ \\  \\\\\\  \\\\ \\  \\\\|__| \\  \\\\ \\  \\_|/__           \\ \\  \\  \\ \\  \\\\\\  \\           \\ \\  \\  \\ \\   __  \\\\ \\  \\_|/__      \n"
              << "             \\ \\  \\|\\__\\_\\  \\\\ \\  \\_|\\ \\\\ \\  \\____ \\ \\  \\____ \\ \\  \\\\\\  \\\\ \\  \\    \\ \\  \\\\ \\  \\_|\\ \\           \\ \\  \\  \\ \\  \\\\\\  \\           \\ \\  \\  \\ \\  \\ \\  \\\\ \\  \\_|\\ \\     \n"
              << "              \\ \\____________\\\\ \\_______\\\\ \\_______\\\\ \\_______\\\\ \\_______\\\\ \\__\\    \\ \\__\\\\ \\_______\\           \\ \\__\\  \\ \\_______\\           \\ \\__\\  \\ \\__\\ \\__\\\\ \\_______\\    \n"
              << "               \\|____________| \\|_______| \\|_______| \\|_______| \\|_______| \\|__|     \\|__| \\|_______|            \\|__|   \\|_______|            \\|__|   \\|__|\\|__| \\|_______|    \n"
              << "                                                                                                                                                                                  \n"
              << "                                                                                                                                                                                  \n";
   std::cout << "\033[0m"; // Reset color
}

void displayMenu() {
    std::cout << "\033[1;36m"; // Cyan color
    std::cout << "                                                      \n"
             << "          ____                     ,--.               \n"
             << "        ,'  , `.    ,---,.       ,--.'|               \n"
             << "     ,-+-,.' _ |  ,'  .' |   ,--,:  : |         ,--,  \n"
             << "  ,-+-. ;   , ||,---.'   |,`--.'`|  ' :       ,'_ /|  \n"
             << " ,--.'|'   |  ;||   |   .'|   :  :  | |  .--. |  | :  \n"
             << "|   |  ,', |  '::   :  |-,:   |   \\ | :,'_ /| :  . |  \n"
             << "|   | /  | |  ||:   |  ;/||   : '  '; ||  ' | |  . .  \n"
             << "'   | :  | :  |,|   :   .''   ' ;.    ;|  | ' |  | |  \n"
             << ";   . |  ; |--' |   |  |-,|   | | \\   |:  | | :  ' ;  \n"
             << "|   : |  | ,    '   :  ;/|'   : |  ; .'|  ; ' |  | '  \n"
             << "|   : '  |/     |   |    \\|   | '`--'  :  | : ;  ; |  \n"
             << ";   | |`-'      |   :   .''   : |      '  :  `--'   \\ \n"
             << "|   ;/          |   | ,'  ;   |.'      :  ,      .-./ \n"
             << "'---'           `----'    '---'         `--`----'     \n"
             << "                                                      \n";
    std::cout << "\033[0m"; // Reset color

    // Existing menu options in red
    std::cout << "\033[1;31m"; // Red color
    std::cout << "1. Insert into List 1\n"
              << "2. Insert into List 2\n"
              << "3. Delete from List 1\n"
              << "4. Delete from List 2\n"
              << "5. Display List 1\n"
              << "6. Display List 2\n"
              << "7. Merge Lists\n"
              << "8. Clear List 1\n"
              << "9. Clear List 2\n"
              << "10. Save List 1 to File\n"
              << "11. Load List 1 from File\n"
              << "12. Save List 2 to File\n"
              << "13. Load List 2 from File\n"
              << "14. Exit\n"
              << "15. Display Example Operations\n";
    std::cout << "\033[0m"; // Reset color
    std::cout << "Enter your choice: ";
}

void saveListToFile(const LinkedList& list, const std::string& filename) {
    std::ofstream file(filename);
    if (file.is_open()) {
        Node* current = list.getHead();
        while (current) {
            file << current->data << " ";
            current = current->next;
        }
        file.close();
        std::cout << "List saved to " << filename << " successfully.\n";
    } else {
        std::cout << "Unable to open file for writing.\n";
    }
}

void loadListFromFile(LinkedList& list, const std::string& filename) {
    std::ifstream file(filename);
    if (file.is_open()) {
        list.clear();
        int value;
        while (file >> value) {
            list.insert(value);
        }
        file.close();
        std::cout << "List loaded from " << filename << " successfully.\n";
    } else {
        std::cout << "Unable to open file for reading.\n";
    }
}

void displayExamples() {
    std::cout << "\033[1;34m" // Mavi renk
              << "Örnek İşlemler:\n"
              << "1. Liste 1'e eleman eklemek için:\n"
              << "   list1.insert(5);\n"
              << "   list1.insert(3);\n"
              << "   list1.insert(8);\n"
              << "2. Liste 2'ye eleman eklemek için:\n"
              << "   list2.insert(2);\n"
              << "   list2.insert(4);\n"
              << "   list2.insert(6);\n"
              << "3. İki listeyi birleştirmek için:\n"
              << "   LinkedList mergedList = LinkedList::merge(list1, list2);\n"
              << "\033[0m"; // Renk sıfırlama
}

int main() {
    printWelcome();
    LinkedList list1;
    LinkedList list2;
    int choice, value, numValues;

    while (true) {
        displayMenu();
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "\033[1;31mInvalid input. Please enter a number.\033[0m\n";
            continue;
        }

        auto start = std::chrono::high_resolution_clock::now();

        switch (choice) {
            case 1:
                std::cout << "\033[1;32mHow many values do you want to insert into List 1? \033[0m";
                std::cin >> numValues;
                if (!std::cin.fail() && numValues > 0) {
                    for (int i = 0; i < numValues; ++i) {
                        std::cout << "Enter value " << (i + 1) << ": ";
                        std::cin >> value;
                        if (!std::cin.fail()) {
                            list1.insert(value);
                            std::cout << "Value inserted into List 1.\n";
                        } else {
                            std::cout << "\033[1;31mInvalid input.\033[0m\n";
                            std::cin.clear();
                            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                            --i; // Retry the current iteration
                        }
                    }
                } else {
                    std::cout << "\033[1;31mInvalid number of values.\033[0m\n";
                }
                break;
            case 2:
                std::cout << "\033[1;32mHow many values do you want to insert into List 2? \033[0m";
                std::cin >> numValues;
                if (!std::cin.fail() && numValues > 0) {
                    for (int i = 0; i < numValues; ++i) {
                        std::cout << "Enter value " << (i + 1) << ": ";
                        std::cin >> value;
                        if (!std::cin.fail()) {
                            list2.insert(value);
                            std::cout << "Value inserted into List 2.\n";
                        } else {
                            std::cout << "\033[1;31mInvalid input.\033[0m\n";
                            std::cin.clear();
                            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                            --i; // Retry the current iteration
                        }
                    }
                } else {
                    std::cout << "\033[1;31mInvalid number of values.\033[0m\n";
                }
                break;
            case 3:
                std::cout << "Enter value to delete from List 1: ";
                std::cin >> value;
                if (!std::cin.fail()) {
                    if (list1.deleteNode(value)) {
                        std::cout << "Value deleted from List 1.\n";
                    } else {
                        std::cout << "Value not found in List 1.\n";
                    }
                } else {
                    std::cout << "\033[1;31mInvalid input.\033[0m\n";
                }
                break;
            case 4:
                std::cout << "Enter value to delete from List 2: ";
                std::cin >> value;
                if (!std::cin.fail()) {
                    if (list2.deleteNode(value)) {
                        std::cout << "Value deleted from List 2.\n";
                    } else {
                        std::cout << "Value not found in List 2.\n";
                    }
                } else {
                    std::cout << "\033[1;31mInvalid input.\033[0m\n";
                }
                break;
            case 5:
                std::cout << "List 1: ";
                list1.display();
                break;
            case 6:
                std::cout << "List 2: ";
                list2.display();
                break;
            case 7:
                {
                    LinkedList mergedList = LinkedList::merge(list1, list2);
                    std::cout << "Merged List: ";
                    mergedList.display();
                }
                break;
            case 8:
                list1.clear();
                std::cout << "List 1 cleared.\n";
                break;
            case 9:
                list2.clear();
                std::cout << "List 2 cleared.\n";
                break;
            case 10:
                saveListToFile(list1, "list1.txt");
                break;
            case 11:
                loadListFromFile(list1, "list1.txt");
                break;
            case 12:
                saveListToFile(list2, "list2.txt");
                break;
            case 13:
                loadListFromFile(list2, "list2.txt");
                break;
            case 14:
                std::cout << "Exiting program.\n";
                return 0;
            case 15:
                displayExamples();
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }

        auto end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double> elapsed = end - start;
        std::cout << "Operation took " << elapsed.count() << " seconds.\n";
    }
} 



