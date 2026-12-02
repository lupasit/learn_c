#include <iostream>
#include <string>
#include <fstream>

int main() {
    std::ifstream file("F:/User");

    if (!file) {
        std::cout << "Unable to open file" << std::endl;
        return 1;
    }

    std::string name;
    int age;
    int money;

    file >> name;
    file >> age;
    file >> money;

    std::cout << "Name: " << name << std::endl;
    std::cout << "Age: " << age << std::endl;
    std::cout << "Money: " << money << std::endl;

    file.close();

    return 0;
}