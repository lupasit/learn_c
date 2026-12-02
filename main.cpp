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
// void isOpen(std::ifstream& file) {
//     if (!file.is_open()) {
//         std::cout << "File not found" << std::endl;
//     }
// }
int main() {
    std::fstream file("data.txt",std::ios::out);
    if (!file.is_open()) {
        std::cout << "Error opening file" << std::endl;
        return 1;
    }
    file << 1500 << std::endl;
    file << "nikita\n";
    file << "Yes\n";
    file << "No\n";
    file << "helloworld\n";
    file.close();
    file.open("data.txt",std::ios::in);
    std::string line;
    while (std::getline(file,line)) {
        std::cout << line << std::endl;
    }

    return 0;

}