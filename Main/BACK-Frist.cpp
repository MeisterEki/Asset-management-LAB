#include <iostream>

int main() {

    int optionen;
    std::cout << "Welcome to the Wortst Asset manager ever made!" << std::endl;
    std::cout << "Please select an option:" << std::endl;
    std::cout << "1. Option 1 for managing assets" << std::endl;
    std::cout << "2. Option 2 for viewing reports" << std::endl;    
    
    std::cin >> optionen;



    if (optionen == 1) {
        std::cout << "You have selected option 1." << std::endl;
    } else if (optionen == 2) {
        std::cout << "You have selected option 2." << std::endl;
    } else {
        std::cout << "Invalid option selected." << std::endl;
    }

    
 
 
 
    return 0;
}

void displayMenu() {
    std::cout << "Please select an option:" << std::endl;
    std::cout << "1. Option 1" << std::endl;
    std::cout << "2. Option 2" << std::endl;
}