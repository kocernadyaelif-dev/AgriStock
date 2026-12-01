#include <iostream>

void displayMenu()
{
    std::cout << "\n====================================\n";
    std::cout << "             AGRISTOCK              \n";
    std::cout << " Smart Inventory Management System  \n";
    std::cout << "====================================\n";
    std::cout << "1. Add product\n";
    std::cout << "2. Edit product\n";
    std::cout << "3. Remove product\n";
    std::cout << "4. List products\n";
    std::cout << "5. Record incoming stock\n";
    std::cout << "6. Record outgoing stock\n";
    std::cout << "7. Search products\n";
    std::cout << "8. Sort products\n";
    std::cout << "9. Current stock report\n";
    std::cout << "10. Low-stock report\n";
    std::cout << "11. Transaction history\n";
    std::cout << "12. Manage suppliers\n";
    std::cout << "0. Exit\n";
    std::cout << "====================================\n";
}

int main()
{
    displayMenu();

    std::cout << "\nInitial application skeleton.\n";

    return 0;
}
