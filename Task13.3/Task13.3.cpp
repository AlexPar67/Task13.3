#include <iostream>
#include <vector>


int main()
{
    std::vector<int> db(20);
    int pos = 0;
    bool full = false;

    std::cout << "=== Integer Storage System ===\n";
    std::cout << "Max capacity: 20 numbers\n";
    std::cout << "Commands: -1 = show, -2 = exit\n\n";


    while (true) {
        int num;
        std::cout << "Input number: ";

        if (!(std::cin >> num)) {
            std::cout << "Invalid input! Please enter an integer.\n";
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }

        if (num == -2) {
            std::cout << "Goodbye!\n";
            break;
        }

        if (num == -1) {
            std::cout << "\n--- Storage Contents ---\n";

            if (!full && pos == 0) {
                std::cout << "Empty\n";
            } else if (!full) {
                std::cout << "Count: " << pos << std::endl;
                std::cout << "Numbers: ";
                for (int i = 0; i < pos; i++) {
                    std::cout << db[i] << " ";
                }
            }
        else { 
                std::cout << "Count: 20 (FULL)\n";
                std::cout << "Numbers: ";
                for (int i = 0; i < 20; i++) {
                    int index = (pos + i) % 20;
                    std::cout << db[index] << " ";
                }

            }
            std::cout << "\n-----------------------\n\n";
            continue;
        }

        db[pos] = num;
        pos++;

        std::cout << "Added: " << num;

        if (pos >= 20) {
            pos = 0;
            full = true;
            std::cout << "Storage full! Oldest number will be replaced\n";
        }
        std::cout << std::endl;
    }

 }


