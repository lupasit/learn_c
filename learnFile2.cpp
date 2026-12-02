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
int main() {
    std::fstream file("num.txt",std::ios::out);
    if (!file.is_open()) {
        std::cout << "Error opening file" << std::endl;
        return 1;
    }
    for (int i=0;i<10;i++) {
        file << (i*15)+2 << std::endl;
    }
    file.close();
    file.open("num.txt",std::ios::in);
    if (!file.is_open()) {
        std::cout << "Error opening file" << std::endl;
        return 1;
    }
    float sum = 0;
    float count = 0;
    float line;
    while (file >> line) {
        sum += line;
        count++;
    }
    if (count != 0) {
        std::cout << "sum = " << sum << std::endl;
        std::cout << "count = " << count << std::endl;
        std::cout << "sr = " << sum/count << std::endl;
    }
    return 0;
}