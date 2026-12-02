#include <iostream>
#include <string>
#include <fstream>
// std::ifstream чтение из файла
// std::ofstream запись в файл
// std::fstream чтение и запись
// std::ios::in	    Чтение
// std::ios::out	Запись
// std::ios::app	Запись в конец файла
// std::ios::trunc	Очистка файла при открытии
// std::ios::binary	Бинарный режим
struct Operation {
    int id;
    std::string description;
    double value;
};
void addOperation(Operation &op,std::fstream& file) {
    file.clear();
    file << op.id <<std::endl;
    file << op.description<<std::endl;
    file << op.value<<std::endl;
}
void printOpF(std::fstream& file) {
    file.clear();
    file.seekg(0, std::ios::beg);
    std::string line;
    while (std::getline(file,line)) {
        std::cout <<line <<std::endl;
    }
}
void printOp(Operation op) {
    std::cout << op.id <<std::endl;
    std::cout << op.description<<std::endl;
    std::cout << op.value<<std::endl;
}
Operation FindById(int id,std::fstream& file) {
    file.clear();
    file.seekg(0, std::ios::beg);
    Operation op;
    while ( file >> op.id >> op.description >> op.value ) {
        if (op.id == id) {
            return op;
        }
    }
    return {0000,"not found",0};
}
double TOTAL(std::fstream& file) {
    file.clear();
    file.seekg(0, std::ios::beg);
    Operation op;
    double total = 0.0;
    while (file >> op.id >> op.description >> op.value ) {
        total += op.value;
    }
    return total;
}


int main() {
    std::fstream file("student.txt",std::ios::out | std::ios::in | std::ios::app);
    // printOp(file);
    if (!file.is_open()) {
        std::cout << "Unable to open file" << std::endl;
        return 1;
    }
    while (true) {
        int choice;
        std::cout << "1. Add Operation" << std::endl;
        std::cout << "2. Print Operation" << std::endl;
        std::cout << "3. FindById" << std::endl;
        std::cout << "4. Total" << std::endl;
        std::cout << "5. EXIT" << std::endl;
        std::cin >> choice;
        switch (choice) {
            case 1:
                Operation op;
                std::cout << "Enter Operation: ";
                std::cin >> op.id >> op.description >> op.value;
                addOperation(op,file);
                break;
            case 2:
                printOpF(file);
                break;
        }
    }
    // Operation op = {2000,"repair",500};
    // addOperation(op,file) ;
    // printOpF(file);
    // printOp(FindById(1000,file));
    // std::cout << TOTAL(file) << std::endl;
    file.close();
    return 0;
}